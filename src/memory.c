#include <windows.h>
#include <stdio.h>
#include "memory.h"

void print_memory_info() {
    MEMORYSTATUSEX statex;
    statex.dwLength = sizeof(statex);
    GlobalMemoryStatusEx(&statex);

    printf("Memory Information:\n");
    printf(" - Total RAM: %llu MB\n", statex.ullTotalPhys / (1024 * 1024));
    printf(" - Available RAM: %llu MB\n", statex.ullAvailPhys / (1024 * 1024));
    printf(" - Memory in use: %lu%%\n", statex.dwMemoryLoad);
    printf("\n");
}
