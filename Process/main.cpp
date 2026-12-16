#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>
#include <iostream>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    PROCESS_INFORMATION pi{};
    STARTUPINFOW si{};
    si.cb = sizeof(STARTUPINFO);
    if (!CreateProcessW(L"C:\\Windows\\System32\\notepad.exe", nullptr, nullptr, nullptr, false, 0, nullptr, nullptr,
                        &si, &pi)) {
        MessageBoxW(nullptr, L"Failed to create process", L"Error", MB_OK);
        return -1;
    }
    std::cout << pi.dwProcessId << std::endl;
    return 0;
}
