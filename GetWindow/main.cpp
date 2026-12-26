#include  <Windows.h>

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PSTR pCmdLine, int nShowCmd) {
    HWND hwnd = GetWindow(GetForegroundWindow(), GW_HWNDNEXT);
    char title[256];
    GetWindowText(hwnd, title, 256);
    MessageBox(nullptr, title, TEXT("TITLE"), MB_OK);
    return 0;
}