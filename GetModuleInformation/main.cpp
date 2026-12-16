#include <Windows.h>
#include <Psapi.h>
#include <format>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    HANDLE handle = GetCurrentProcess();
    HMODULE hModule = GetModuleHandleW(nullptr);
    MODULEINFO info{};
    GetModuleInformation(handle, hModule, &info, sizeof(info));
    auto address = reinterpret_cast<uintptr_t>(info.lpBaseOfDll);
    MessageBox(nullptr, std::format("{:#x}", address).c_str(), "BaseAddress", MB_OK);
    return 0;
}