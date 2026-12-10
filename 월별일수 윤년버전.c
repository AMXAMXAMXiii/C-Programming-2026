
#include <stdio.h>

int main() {
    int year;
    int month;
    int days;

    printf("연도를 입력하세요: ");
    scanf("%d", &year);

    printf("월을 입력하세요: ");
    scanf("%d", &month);

    // 윤년인지 판별
    int leap = 0;

    if (year % 400 == 0) {
        leap = 1;
    }
    else if (year % 100 == 0) {
        leap = 0;
    }
    else if (year % 4 == 0) {
        leap = 1;
    }

    // 월별 일수 계산
    switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            days = 31;
            break;

        case 4:
        case 6:
        case 9:
        case 11:
            days = 30;
            break;

        case 2:
            if (leap == 1) {
                days = 29;
            }
            else {
                days = 28;
            }
            break;

        default:
            printf("잘못된 월입니다.\n");
            return 0;
    }

    printf("%d년 %d월은 %d일까지 있습니다.\n",  year, month, days);

    return 0;
}
