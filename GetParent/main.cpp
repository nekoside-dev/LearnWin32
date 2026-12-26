#include <Windows.h>

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PSTR pCmdLine, int nShowCmd) {
    HWND hwnd = GetForegroundWindow();
    HWND child = GetWindow(hwnd, GW_CHILD);
    HWND parent = GetParent(child);
    char className[256];
    GetClassName(child, className, 256);
    MessageBox(nullptr, className, TEXT("Child Class Name"), MB_OK);
    char title[256];
    GetWindowText(parent, title, 256);
    MessageBox(nullptr, title, TEXT("Parent HWND Title"), MB_OK);
    return 0;
}