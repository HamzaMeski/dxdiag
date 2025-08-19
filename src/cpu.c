#include <windows.h>
#include <stdio.h>
#include "cpu.h"

void print_cpu_info() {
    SYSTEM_INFO sysInfo;
    GetSystemInfo(&sysInfo);

    printf("CPU Information:\n");
    printf(" - Number of processors: %u\n", sysInfo.dwNumberOfProcessors);

    // Processor architecture
    switch (sysInfo.wProcessorArchitecture) {
        case PROCESSOR_ARCHITECTURE_AMD64:
            printf(" - Architecture: x64 (AMD or Intel)\n"); break;
        case PROCESSOR_ARCHITECTURE_INTEL:
            printf(" - Architecture: x86\n"); break;
        case PROCESSOR_ARCHITECTURE_ARM64:
            printf(" - Architecture: ARM64\n"); break;
        default:
            printf(" - Architecture: Unknown\n"); break;
    }
    printf("\n");
}
