// **********************************************
// 제 목 : 조건부 컴파일을 활용한 디버그 모드 설정
// 날 짜 : 2026년 12월 1일
// 작성자 : 2600099 손재건
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

#define DEBUG

int main() {

#ifdef DEBUG
    printf("Debug mode is ON\n");
#endif

    printf("Program is running\n");

    return 0;
}
