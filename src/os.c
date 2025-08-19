#include <stdio.h>
#include <stdlib.h>
#include "os.h"

void print_os_info() {
    FILE *fp;
    char buffer[512];

    printf("\n=== Operating System Information ===\n");

    // OS Name, Version, Architecture
    fp = popen("wmic os get Caption,Version,OSArchitecture", "r");
    if (fp == NULL) {
        printf("Failed to run wmic for OS.\n");
        return;
    }
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    pclose(fp);

    // Uptime
    fp = popen("wmic os get LastBootUpTime", "r");
    if (fp == NULL) {
        printf("Failed to run wmic for OS uptime.\n");
        return;
    }
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    pclose(fp);
}
