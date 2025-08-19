
#include <stdio.h>
#include "cpu.h"
#include "memory.h"
#include "disk.h"
#include "gpu.h"
#include "board.h"
#include "os.h"

int main() {
    printf("===== System Information Tool =====\n\n");

    print_cpu_info();
    print_memory_info();
    print_disk_info();
    print_gpu_info();
    print_board_info();
    print_os_info();

    return 0;
}
