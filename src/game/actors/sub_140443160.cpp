// name: FindStringIndexIgnoreCase  // src: GUESS (confidence: low) (case-insensitive _stricmp scan of a 5-entry string table, returns matching index or 5; caller is scr)
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420b0e50[];

extern "C" unsigned int sub_140443160(char* name /* src: GUESS (medium) */) {
    const char** entry = (const char**)g_pszNormalUsage;  // src: GUESS (medium) walks a 5-entry string table
    unsigned int matchIndex = 5;  // src: GUESS (medium) 5 means no match found
    int index;  // src: GUESS (high) loop counter over the table
    for (index = 0; index < 5; ++index) {
        if (matchIndex != 5)
            break;
        if (!_stricmp(*entry, name))
            matchIndex = index;
        ++entry;
    }
    return matchIndex;  // src: GUESS (low)
}
