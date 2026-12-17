#include <Windows.h>
#include <cstddef>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    // 1GiB
    auto p = new std::byte[1024 * 1024 * 1024];
    p[0] = std::byte{0x1};
    // Assuming the variable p is no longer used then
    MessageBox(nullptr, "1GiB has been leaked", "Memory Leak", MB_OK);
    return 0;
}
