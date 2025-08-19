#include <stdio.h>
#include <stdlib.h>
#include "board.h"

void print_board_info() {
    FILE *fp;
    char buffer[512];

    printf("\n=== Motherboard Information ===\n");

    // Motherboard Manufacturer & Product
    fp = popen("wmic baseboard get Manufacturer,Product,SerialNumber", "r");
    if (fp == NULL) {
        printf("Failed to run wmic for motherboard.\n");
        return;
    }
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    pclose(fp);

    printf("\n=== BIOS Information ===\n");

    // BIOS Info
    fp = popen("wmic bios get Manufacturer,Name,Version,SerialNumber,ReleaseDate", "r");
    if (fp == NULL) {
        printf("Failed to run wmic for BIOS.\n");
        return;
    }
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    pclose(fp);
}
