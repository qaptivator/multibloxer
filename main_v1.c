#include <windows.h>
int main() {
	HANDLE mutex = CreateMutexW(0, 1, L"ROBLOX_singletonEvent");
	Sleep(INFINITE);
	CloseHandle(mutex);
	return 0;
} 
