// name: LookupNameTableIndex  // src: GUESS (confidence: low) (case-insensitive _stricmp scan of a 17-entry string-pointer table, returns matching index or -1)
#include <string.h>
// Case-insensitive lookup of a string in a 17-entry name table; returns index or -1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420b08c0[];

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" int sub_14043ae20(const char* name /* src: GUESS (high) */) {
    unsigned found = 0xFFFFFFFF;  // src: GUESS (high) (-1 until a match is stored)
    if (!name)
        return -1;
    unsigned index = 0;  // src: GUESS (high) (loop counter over the table)
    char** entry = (char**)g_pszBlinkLeft;  // src: GUESS (medium) (walks the string-pointer table)
    do {
        // Stop scanning once a match has been recorded.
        if (found != 0xFFFFFFFF)
            break;
        if (*entry) {
            if (!_stricmp(*entry, name))
                found = index;
        }
        ++index;
        ++entry;
    } while (index < 0x11);
    return found;
}
