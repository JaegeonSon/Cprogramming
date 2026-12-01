// **********************************************
// 제 목 : 조건부 컴파일을 활용한 프로그램 버전 관리
// 날 짜 : 2026년 12월 1일
// 작성자 : 2600099 손재건
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

#define VERSION 2

int main() {

#if VERSION == 1
    printf("Version 1\n");

#elif VERSION == 2
    printf("Version 2\n");

#else
    printf("Unknown version\n");

#endif

    printf("Program is running\n");

    return 0;
}
