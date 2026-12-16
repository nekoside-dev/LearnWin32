#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    HMODULE hModule = GetModuleHandleW(nullptr);
    if (!hModule) {
        return -1;
    }
    wchar_t path[256]{};
    GetModuleFileNameW(hModule, path, 256);
    MessageBoxW(nullptr, path, L"GetModuleFileName", MB_OK);
    return 0;
}
