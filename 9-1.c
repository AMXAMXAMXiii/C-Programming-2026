#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printStar(int line);

double power(double n, int r) {
    int abs_r;
    double x = 1.0;

    if (r < 0) abs_r = -r;
    else abs_r = r;

    for (int i = 0; i < abs_r; i++) {
        x *= n;
    }
    if (r < 0) x = 1.0 / x;

    return x;
}

int factorial(int n) {
    int result = 1;
    for (int i = n; i > 0; i--) {
        result *= i;
    }
    return result;
}

int combination(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void exerc1(void) {
    int n, r;
    double x;
    printf("input n, r : ");
    scanf("%d%d", &n, &r);
    x = power(n, r);
    printf("%d의 %d승은 %lf 입니다.\n", n, r, x);
}

void exerc2(void) {
    int n, result;
    printf("input n : ");
    scanf("%d", &n);
    result = factorial(n);
    printf("%d! = %d\n", n, result);
}

void exerc3(void) {
    int n, result;
    printf("input n : ");
    scanf("%d", &n);
    result = fibonacci(n);
    printf("fibonacci(%d) = %d\n", n, result);
}

void exerc4(void) {
    int n;
    printf("input n : ");
    scanf("%d", &n);
    for (int i = 0; i <= n; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");
}

void exerc5(void) {
    int line;
    printf("input line : ");
    scanf("%d", &line);
    printStar(line);
}

void printStar(int line) {
    char star = '*';
    for (int i = 0; i < line; i++) {
        int star_count = i * 2 + 1;
        int space_count = line - i - 1;
        for (int j = 0; j < space_count; j++) printf(" ");
        for (int j = 0; j < star_count; j++) printf("%c", star);
        printf("\n");
    }
}

void exerc6(void) {
    double amount;
    double P, r;
    int years;
    P = 10000000;
    r = 0.04;
    years = 5;
    amount = P * power(1 + r, years);
    printf("%d 년 후 금액 : %lf\n", years, amount);
}

void exerc7(void) {
    int n, r;
    int result;
    printf("input n, r : ");
    scanf("%d%d", &n, &r);
    result = combination(n, r);
    printf("%d combination %d = %d\n", n, r, result);
}

int main() {
    printStar(10);
    return 0;
}
