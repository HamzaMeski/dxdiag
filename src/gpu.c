#include <stdio.h>
#include <stdlib.h>
#include "gpu.h"

void print_gpu_info() {
    FILE *fp;
    char buffer[512];

    printf("\n=== GPU Information ===\n");

    // Query GPU name and vendor
    fp = popen("wmic path win32_videocontroller get name,adaptercompatibility", "r");
    if (fp == NULL) {
        printf("Failed to run wmic for GPU info.\n");
        return;
    }
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    pclose(fp);

    // Query GPU VRAM
    fp = popen("wmic path win32_videocontroller get AdapterRAM", "r");
    if (fp == NULL) {
        printf("Failed to run wmic for GPU VRAM.\n");
        return;
    }
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    pclose(fp);
}
