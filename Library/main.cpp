#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    LoadLibraryW();
    return 0;
}