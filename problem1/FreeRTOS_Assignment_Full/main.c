#include <stdio.h>
#include <stdint.h>
#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"

uint8_t G_DataID = 1;
int32_t G_DataValue = 0;

typedef struct {
    uint8_t dataID;
    int32_t DataValue;
} Data_t;

QueueHandle_t Queue1;
TaskHandle_t TaskHandle_1;
TaskHandle_t TaskHandle_2;

void ExampleTask1(void *pvParameters)
{
    const TickType_t xDelay = pdMS_TO_TICKS(500);
    TickType_t xLastWakeTime = xTaskGetTickCount();
    Data_t data;

    for (;;)
    {
        data.dataID = G_DataID;
        data.DataValue = G_DataValue;

        if (xQueueSend(Queue1, &data, 0) == pdPASS)
        {
            printf("Task1 -> Sent: dataID=%u, DataValue=%ld\n",
                   (unsigned)data.dataID, (long)data.DataValue);
        }

        vTaskDelayUntil(&xLastWakeTime, xDelay);
    }
}

void ExampleTask2(void *pvParameters)
{
    Data_t received;
    UBaseType_t initialPrio = uxTaskPriorityGet(NULL);
    UBaseType_t changedPrio = initialPrio;
    int priorityChanged = 0;

    for (;;)
    {
        if (xQueueReceive(Queue1, &received, portMAX_DELAY) == pdPASS)
        {
            printf("Task2 -> Received: dataID=%u, DataValue=%ld\n",
                   (unsigned)received.dataID, (long)received.DataValue);

            if (received.dataID == 0)
            {
                printf("Task2 -> dataID==0, deleting Task2\n");
                vTaskDelete(NULL);
            }
            else if (received.dataID == 1)
            {
                if (received.DataValue == 0 && !priorityChanged)
                {
                    changedPrio = initialPrio + 2;
                    vTaskPrioritySet(NULL, changedPrio);
                    priorityChanged = 1;
                    printf("Task2 -> Increased priority to %lu\n",
                           (unsigned long)changedPrio);
                }
                else if (received.DataValue == 1 && priorityChanged)
                {
                    vTaskPrioritySet(NULL, initialPrio);
                    priorityChanged = 0;
                    printf("Task2 -> Restored priority to %lu\n",
                           (unsigned long)initialPrio);
                }
                else if (received.DataValue == 2)
                {
                    printf("Task2 -> DataValue==2, deleting Task2\n");
                    vTaskDelete(NULL);
                }
            }
        }
    }
}

int main(void)
{
    printf("Starting FreeRTOS Simulation...\n");

    Queue1 = xQueueCreate(5, sizeof(Data_t));
    if (Queue1 == NULL)
    {
        printf("Queue creation failed!\n");
        return 1;
    }

    xTaskCreate(ExampleTask1, "Task1", 1000, NULL, 2, &TaskHandle_1);
    xTaskCreate(ExampleTask2, "Task2", 1000, NULL, 1, &TaskHandle_2);

    vTaskStartScheduler();

    for (;;);
}