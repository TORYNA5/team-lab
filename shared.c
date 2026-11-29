#include <stdio.h>

void shared_task(void) {
    printf("Shared task: initial version\n");
}

int main(void) {
    shared_task();
    printf("2024150233");  // 成员A：保留自己的学号输出
    printf("2024150151");  // 成员B：改为自己的学号
    return 0;
}
