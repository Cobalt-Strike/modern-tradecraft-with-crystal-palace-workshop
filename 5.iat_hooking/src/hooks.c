#include <windows.h>

DECLSPEC_IMPORT int WINAPI USER32$MessageBoxA( HWND, LPCSTR, LPCSTR, UINT );

int WINAPI _MessageBoxA( HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType ) {
    return USER32$MessageBoxA( hWnd, "You've been hooked!", lpCaption, uType );
}
