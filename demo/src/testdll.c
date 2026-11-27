#include <windows.h>
#include <stdio.h>

BOOL WINAPI DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved) {
	switch (fdwReason) {
		case DLL_PROCESS_ATTACH:
		{
			char msg[128] = {0};
            LPVOID lpMemory = VirtualAlloc(NULL, 1024, MEM_COMMIT|MEM_RESERVE, PAGE_READWRITE);
            sprintf_s(msg, sizeof(msg), "Memory allocated @ %p", lpMemory);
            MessageBoxA(NULL, msg, "Demo", MB_OK);
            VirtualFree(lpMemory, 0, MEM_RELEASE);
			break;
		}

		case DLL_THREAD_ATTACH:
			break;

		case DLL_THREAD_DETACH:
			break;

		case DLL_PROCESS_DETACH:
			break;
	}

	return TRUE;
}
