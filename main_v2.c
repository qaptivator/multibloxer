#include <windows.h>

int main() {
    HANDLE selfMutex = CreateMutexW(0, 1, L"Multibloxer_Running");
    
    if (GetLastError() == ERROR_ALREADY_EXISTS) {
        CloseHandle(selfMutex);
        
        system("taskkill /f /im multibloxer.exe >nul 2>&1");
        return 0;
    }

    HANDLE rbxMutex = CreateMutexW(0, 1, L"ROBLOX_singletonEvent");

    Sleep(INFINITE);

    CloseHandle(rbxMutex);
    CloseHandle(selfMutex);
    return 0;
}
