// name: BSGameDataSystemUtility::IsKnownDataName  // src: GUESS (confidence: low) (case-insensitive scan of a fixed 4-entry string table, returns found bool)
#include <string.h>
#include "global_names.h"  // global names
// sub_14159a1f0: case-insensitive match of arg against 4-entry name table at 0x1420d9760; returns bool found.
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char* DAT_1420d9760[];

extern "C" bool sub_14159a1f0(char* targetName /* src: GUESS (medium) */) {
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium) -- sentinel meaning "not found"
    long long entryIndex = 0;  // src: GUESS (medium) -- loop index into the name table
    do {
        if ((unsigned int)entryIndex >= 4)
            break;
        if (!_stricmp(g_pszDawnguardEsm[entryIndex], targetName))
            matchIndex = (unsigned int)entryIndex;
        entryIndex = (unsigned int)(entryIndex + 1);
    } while (matchIndex == 0xFFFFFFFF);
    return matchIndex != 0xFFFFFFFF;
}
