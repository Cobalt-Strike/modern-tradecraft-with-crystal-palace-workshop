#include <windows.h>
#include "spoof.h"
#include "tcg.h"

DECLSPEC_IMPORT LPVOID WINAPI KERNEL32$VirtualAlloc( LPVOID, SIZE_T, DWORD, DWORD );

LPVOID WINAPI _VirtualAlloc( LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect )
{
    FUNCTION_CALL call = { 0 };

    call.ptr  = ( PVOID )( KERNEL32$VirtualAlloc );
    call.argc = 4;
    
    call.args[0] = spoofArg( lpAddress );
    call.args[1] = spoofArg( dwSize );
    call.args[2] = spoofArg( flAllocationType );
    call.args[3] = spoofArg( flProtect );

    return ( LPVOID )( spoofCall ( &call ));
}
