#include <Windows.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    retry:
    HANDLE hFile =
        CreateFile("logs/latest.txt", GENERIC_READ | GENERIC_WRITE, 0, nullptr, CREATE_NEW, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (hFile == INVALID_HANDLE_VALUE) {
        switch (GetLastError()) {
            case ERROR_FILE_EXISTS:
                MessageBox(nullptr, "File has existed", "Error", MB_OK);
                break;
            case ERROR_PATH_NOT_FOUND:
                CreateDirectory("logs", nullptr);
                goto retry;
        }
    }
    return 0;
}
