// name: FindStringIndexCaseInsensitive  // src: GUESS (confidence: low) (linear _stricmp scan over a fixed 31-entry string table, returns index or 31 on miss)
#include <string.h>
#include "global_names.h"  // global names
// sub_140ce1b50: case-insensitive lookup of String2 in the 31-entry string table at DAT_1420cc9b0; returns index or 31.
extern "C" char DAT_1420cc9b0[];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" unsigned int sub_140ce1b50(const char* query /* src: GUESS (high) */) {
    unsigned int index = 0;  // src: GUESS (high)
    for (; index < 0x1F; ++index) {
        if (!_stricmp(((const char* const*)g_pszDEFAULT)[(int)index], query))
            break;
    }
    return index;  // src: GUESS (low)
}
