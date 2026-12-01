// **********************************************
// 제 목 : 매크로 함수를 활용한 최댓값의 제곱 계산
// 날 짜 : 2026년 12월 1일
// 작성자 : 2600099 손재건
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

#define SQUARE(X) ((X) * (X))
#define MAX(X, Y) ((X) > (Y) ? (X) : (Y))

int main() {
    int a = 3, b = 5;

    printf("Maximum: %d\n", MAX(a, b));
    printf("Square of maximum: %d\n", SQUARE(MAX(a, b)));

    return 0;
}
