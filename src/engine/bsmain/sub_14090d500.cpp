// name: FindEntryIndexByName  // src: GUESS (confidence: medium) (scans 0x30-stride global table, _stricmp on each name, returns matching index or -1)
#include <string.h>
// sub_14090d500: scan 0x30-byte table entries for first case-insensitive name match; returns index or 0xFFFFFFFF
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" unsigned int DAT_143256048;
extern "C" char* DAT_143256038;
extern "C" char DAT_141b58020[];

extern "C" unsigned int sub_14090d500(const char* String2 /* src: GUESS (medium) (name to match, passed to _stricmp) */) {
    unsigned int entryCount = g_anonymous_namespace_BSTArrayBase;  // src: GUESS (high) (loop bound from global count)
    unsigned int index = 0;  // src: GUESS (high) (loop counter, returned on match)
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (high) (result, stays 0xFFFFFFFF if no match)
    if (!entryCount)
        return 0xFFFFFFFF;
    u64 entryOffset = 0;  // src: GUESS (high) (byte offset of entry, stride 0x30) [retyped entryOffset -> u64: GUESS (confidence: low), read off the code]
    do {
        if (matchIndex != 0xFFFFFFFF)
            break;
        const char* entryName = str_Empty_19;  // src: GUESS (medium) (default name when entry name pointer is null)
        if (*(char**)(entryOffset + (unsigned long long)ConsoleMacroArray))
            entryName = *(const char**)(entryOffset + (unsigned long long)ConsoleMacroArray);
        if (!_stricmp(entryName, String2))
            matchIndex = index;
        ++index;
        entryOffset += 0x30;
    } while (index < entryCount);
    return matchIndex;  // src: GUESS (low)
}
