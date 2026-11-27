#include <windows.h>
#include "tcg.h"

DECLSPEC_IMPORT BOOL WINAPI  ADVAPI32$GetUserNameA( LPSTR, LPDWORD );
DECLSPEC_IMPORT int  WINAPIV MSVCRT$strcmp( const char*, const char* );

const char username[257] = { 1 };

BOOL guardrail_check() {
    BOOL bCheckPassed = FALSE;
    char  buffer[257];
    DWORD szBuffer = sizeof( buffer );

    if ( !ADVAPI32$GetUserNameA( buffer, &szBuffer )) {
        goto Cleanup;
    }

    if ( MSVCRT$strcmp( username, buffer ) !=0 ) {
        goto Cleanup;
    }
    bCheckPassed = TRUE;

    Cleanup:
        return bCheckPassed;
}