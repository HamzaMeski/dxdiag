#include <windows.h>
#include <stdio.h>
#include "disk.h"

void print_disk_info() {
    ULARGE_INTEGER freeBytesAvailable, totalBytes, totalFree;

    if (GetDiskFreeSpaceEx("C:\\", &freeBytesAvailable, &totalBytes, &totalFree)) {
        printf("Disk Information (C:\\):\n");
        printf(" - Total space: %llu GB\n", totalBytes.QuadPart / (1024*1024*1024));
        printf(" - Free space: %llu GB\n", totalFree.QuadPart / (1024*1024*1024));
        printf(" - Available to user: %llu GB\n", freeBytesAvailable.QuadPart / (1024*1024*1024));
    } else {
        printf("Could not retrieve disk info.\n");
    }
    printf("\n");
}
