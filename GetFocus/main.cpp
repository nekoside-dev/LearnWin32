#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    HWND hwnd = GetForegroundWindow();
    wchar_t title[256];
    GetWindowTextW(hwnd, title, 256);
    MessageBoxW(nullptr, title, L"GetFocus", MB_OK);
    return 0;
}