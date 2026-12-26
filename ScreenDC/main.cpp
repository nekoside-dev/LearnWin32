#include <windows.h>

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PSTR pCmdLine, int nShowCmd) {
    HDC hDC = GetDC(nullptr);
    MessageBox(nullptr, "Press Esc to close", "ScreenDC", MB_OK);
    while (!GetAsyncKeyState(VK_ESCAPE)) {
        Rectangle(hDC, 100, 100, 500, 500);
        Sleep(16);
    }
    ReleaseDC(nullptr, hDC);
    return 0;
}
