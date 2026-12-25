// name: GetMenuIndexByName  // src: GUESS (confidence: medium) (case-insensitive _stricmp scan over a 21-entry string table, returns index or 0x14 when not found)
#include <string.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b52370[];
extern "C" char DAT_141b52418[];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

// Case-insensitive lookup of the name in the 21-entry name table at DAT_141b52370; returns index or 0x14.
extern "C" __int64 sub_14159e0a0(char* name /* src: GUESS (high) */) {
    const char** entry;  // src: GUESS (high) table cursor, one pointer per entry
    unsigned int index;  // src: GUESS (high) entry index returned to the caller
    entry = (const char**)&PointerTable_mul;
    index = 0;
    while (_stricmp(*entry, name)) {
        ++index;
        if ((__int64)++entry >= (__int64)&str_mul)
            return 0x14;  // not found
    }
    return index;  // src: GUESS (low)
}
