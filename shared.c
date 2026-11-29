#include <stdio.h>

void shared_task(void) {
    printf("Shared task: initial version\n");
}

int main(void) {
    shared_task();
    printf("2024150233");  // 成员A：保留自己的学号输出
    return 0;
}
