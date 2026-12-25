// name: FindIndexByNameCI  // src: GUESS (confidence: medium) (linear _stricmp scan over 0x30-stride table, returns matching index or -1)
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// Linear case-insensitive name lookup over a 0x30-stride table; returns index or -1.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" unsigned int DAT_143256060;
extern "C" long long DAT_143256050;
extern "C" char DAT_141b58020[];

extern "C" unsigned int sub_14090d470(const char* name /* src: GUESS (high) */) {
    unsigned int count = g_ProcessCommand_0d680_BSTArrayBase;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (high)
    if (!count)
        return 0xFFFFFFFF;
    s64 offset = 0;  // src: GUESS (medium) [retyped offset -> s64: GUESS (confidence: low), read off the code]
    do {
        // Stop once a match has been found.
        if (result != 0xFFFFFFFF)
            break;
        const char* entryName = str_Empty_19;  // src: GUESS (medium)
        if (*(char**)(offset + ConsoleHotkeyArray))
            entryName = *(const char**)(offset + ConsoleHotkeyArray);
        if (_stricmp(entryName, name) == 0)
            result = index;
        ++index;
        offset += 0x30;
    } while (index < count);
    return result;
}
