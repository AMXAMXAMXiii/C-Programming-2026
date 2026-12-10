#include <stdio.h>

int main() {
    int month;
    int days;

    printf("월을 입력하세요: ");
    scanf("%d", &month);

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
            days = 28;
            break;

        default:
            printf("잘못된 월입니다.\n");
            return 0;
    }

    printf("%d월은 %d일까지 있습니다.\n", month, days);

    return 0;
}
