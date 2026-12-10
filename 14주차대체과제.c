#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

// 난수 채우기 (1~100)
void generateRandom(int* array, int size) {
    for (int i = 0; i < size; i++) {
        *(array + i) = (rand() % 100) + 1;
    }
}

void printArray(int* array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(array + i));
    }
    printf("\n");
}

// 짝수, 홀수 개수 세기
int countEvent(int* array, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(array + i) % 2 == 0) {
            count++;
        }
    }
    return count;
}

int countOdd(int* array, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(array + i) % 2 != 0) {
            count++;
        }
    }
    return count;
}

// 최댓값, 최솟값 찾기
int findMax(int* array, int size) {
    int max = array[0];
    for (int i = 1; i < size; i++) {
        if (max < *(array + i)) {
            max = *(array + i);
        }
    }
    return max;
}

int findMin(int* array, int size) {
    int min = array[0];
    for (int i = 1; i < size; i++) {
        if (min > *(array + i)) {
            min = *(array + i);
        }
    }
    return min;
}

// 10의 배수만 출력
void printMultiplesOf10(int* array, int size) {
    for (int i = 0; i < size; i++) {
        if (*(array + i) % 10 == 0) {
            printf("%d ", *(array + i));
        }
    }
    printf("\n");
}

// 평균 계산
float getAverage(int* array, int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += *(array + i);
    }
    return (float)total / size;
}

// 메인 함수
int main() {
    int data[SIZE];

    srand(time(0)); // 시드 설정

    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 분석 기능 호출
    printf("짝수 개수: %d\n", countEvent(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}
