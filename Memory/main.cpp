#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    malloc(1024 * 1024 * 1024);
    MessageBoxW(nullptr, L"Check your task manager!", L"1GiB Memory", MB_OK);
    return 0;
}
