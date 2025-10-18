# Compiler
CC = gcc

# Compiler flags
CFLAGS = -I./FreeRTOS-Kernel/include \
         -I./FreeRTOS-Kernel/portable/Win32 \
         -I. -pthread -g

# Source files
SRC = main.c \
      FreeRTOS-Kernel/list.c \
      FreeRTOS-Kernel/queue.c \
      FreeRTOS-Kernel/tasks.c \
      FreeRTOS-Kernel/timers.c \
      FreeRTOS-Kernel/event_groups.c \
      FreeRTOS-Kernel/stream_buffer.c \
      FreeRTOS-Kernel/croutine.c \
      FreeRTOS-Kernel/portable/MemMang/heap_4.c \
      FreeRTOS-Kernel/portable/Win32/port.c

# Output
TARGET = freertos_sim

# Build rule
all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) -lwinmm

# Clean rule
clean:
	rm -f $(TARGET)
