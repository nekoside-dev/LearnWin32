#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    ShellExecute(nullptr, "open", "explorer.exe", R"(/select,"C:\Windows\System32\notepad.exe")", nullptr,
                 SW_SHOWNORMAL);
    return 0;
}
