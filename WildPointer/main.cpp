#pragma clang diagnostic ignored "-Wuninitialized"
#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    int* p;
    // ReSharper disable once CppLocalVariableMightNotBeInitialized
    *p = 1;
    return 0;
}