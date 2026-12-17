#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>
#include <string>
#include <ShlObj.h>

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    if (!IsUserAnAdmin()) {
        wchar_t path[256];
        GetModuleFileName(nullptr, path, 256);
        ShellExecute(nullptr, L"runas", path, nullptr, nullptr, 0);
        return 0;
    }
    MessageBox(nullptr, L"Current administrator", L"INFO", MB_OK);
    SC_HANDLE hSCM = OpenSCManager(nullptr, nullptr, SERVICE_QUERY_STATUS);
    if (!hSCM) {
        DWORD error = GetLastError();
        MessageBox(nullptr, (L"Failed to open SC Manager: " + std::to_wstring(error)).c_str(), L"Error", MB_OK);
        return -1;
    }
    SC_HANDLE hUpdateService = OpenService(hSCM, L"wuauserv", SERVICE_QUERY_STATUS);
    if (!hUpdateService) {
        MessageBox(nullptr, L"Failed to open Update Service", L"Error", MB_OK);
        return -1;
    }
    SERVICE_STATUS status{};
    if (QueryServiceStatus(hUpdateService, &status)) {
        switch (status.dwCurrentState) {
            case SERVICE_STOPPED:
                MessageBox(nullptr, L"Update Service Stopped", L"INFO", MB_OK);
                break;
            case SERVICE_RUNNING:
                MessageBox(nullptr, L"Update Service Running", L"INFO", MB_OK);
        }
    }
    CloseServiceHandle(hUpdateService);
    CloseServiceHandle(hSCM);
    return 0;
}
