#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main(void) {
    int year;
    int result;
    printf(" enter( ex 2020");
    scanf("%d", &year);

    // 윤년 조건 계산
    result = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    printf("%d\n", result);

    return 0;
}
