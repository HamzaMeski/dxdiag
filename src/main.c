
#include <stdio.h>
#include "cpu.h"
#include "memory.h"
#include "disk.h"

int main() {
    printf("===== System Information Tool =====\n\n");

    print_cpu_info();
    print_memory_info();
    print_disk_info();

    return 0;
}
