#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>
#include <string>

typedef DWORD (WINAPI* pTGT)();

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    HMODULE hModule = LoadLibraryW(L"winmm.dll");
    if (!hModule) {
        MessageBoxW(nullptr, L"Failed to load library", L"Error", MB_OK);
        FreeLibrary(hModule);
        return -1;
    }
    auto timeGetTime =  reinterpret_cast<pTGT>(GetProcAddress(hModule, "timeGetTime"));
    if (!timeGetTime) {
        MessageBoxW(nullptr, L"Failed to find function", L"Error", MB_OK);
        FreeLibrary(hModule);
        return -1;
    }
    auto time = timeGetTime();
    MessageBoxW(nullptr, std::to_wstring(time).c_str(), L"Current time", MB_OK);
    FreeLibrary(hModule);
    return 0;
}