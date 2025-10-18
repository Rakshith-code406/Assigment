FreeRTOS Simulation Project — Windows (MSYS2 + GCC)

Build:
$ make

Run:
$ ./freertos_sim

Expected output:
Starting FreeRTOS Simulation...
Task1 -> Sent: dataID=1, DataValue=0
Task2 -> Received: dataID=1, DataValue=0
Task2 -> Increased priority to 3
...
Download FreeRTOS-Kernel v11.2.0 from GitHub:
https://github.com/FreeRTOS/FreeRTOS-Kernel/releases
Extract the folder and place it inside this project as 'FreeRTOS-Kernel/'.