#include <windows.h>

int main() {
    HANDLE selfMutex = CreateMutexW(NULL, TRUE, L"Multibloxer_Running");
    
    if (GetLastError() == ERROR_ALREADY_EXISTS) {
        CloseHandle(selfMutex);
        WinExec("taskkill /f /im multibloxer.exe", SW_HIDE);
        MessageBoxW(NULL, L"You can now only run one Roblox client. Run me again to enable this.", L"multibloxer", MB_OK | MB_ICONINFORMATION | MB_SYSTEMMODAL);
        return 0;
    }

    HANDLE rbxMutex = CreateMutexW(NULL, TRUE, L"ROBLOX_singletonEvent");

    MessageBoxW(NULL, L"You can now run multiple Roblox clients! Run me again to disable this.", L"multibloxer", MB_OK | MB_ICONINFORMATION | MB_SYSTEMMODAL);

    Sleep(INFINITE);

    CloseHandle(rbxMutex);
    CloseHandle(selfMutex);
    return 0;
}
