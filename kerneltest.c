#include <unistd.h>
#include <sys/syscall.h>
#include <stdio.h>

#define WARDLE_PRINT_SYSCALL_NUMBER 470

int main() {
    printf("Making system call with id %d\n", WARDLE_PRINT_SYSCALL_NUMBER);
    long res = syscall(WARDLE_PRINT_SYSCALL_NUMBER);

    printf("System call returned %ld.\n", res);
    return res;
}
