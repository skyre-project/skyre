// name: BSGameDataSystemUtility::FindNameIndex  // src: GUESS (confidence: low) (case-insensitive search of a 4-entry string table)
#include <string.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" char DAT_1420d9760[];
extern "C" char* sub_14159a3c0(char* name /* src: GUESS (medium) */) {
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium) (sentinel for no match)
    unsigned int index = 0;  // src: GUESS (high) (loop counter over table)
    char** table = (char**)g_pszDawnguardEsm;  // src: GUESS (medium) (string table of 4 entries)
    do {
        if (index >= 4) break;
        if (!_stricmp(table[index], name)) matchIndex = index;
        index = index + 1;
    } while (matchIndex == 0xFFFFFFFF);
    if (matchIndex >= 4) return nullptr;
    return table[matchIndex];  // src: GUESS (low)
}
