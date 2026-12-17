#include <Windows.h>
#include <Psapi.h>
#include <string>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR pCmdLine, int nShowCmd) {
    HANDLE handle = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, false, GetCurrentProcessId());
    // Get base address
    MODULEINFO info{};
    if (!GetModuleInformation(handle, GetModuleHandle(nullptr), &info, sizeof(info))) {
        MessageBox(nullptr, "Failed to get module information", "Error", MB_OK);
        return -1;
    }

    int buffer{};
    if (!ReadProcessMemory(handle, info.lpBaseOfDll, &buffer, sizeof(buffer), nullptr)) {
        MessageBox(nullptr, "Failed to read process memory", "Error", MB_OK);
        return -1;
    }
    MessageBox(nullptr, std::to_string(buffer).c_str(), "Data", MB_OK);
    return 0;
}