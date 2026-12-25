// name: LookupNameIndexCaseInsensitive  // src: GUESS (confidence: medium) (loops over 17 string-table entries, _stricmp against input, returns first matching index or -1)
#include <string.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420b0830[];
extern "C" int sub_14043ada0(char* String2);
// Returns index of first case-insensitive match of String2 in the 17-entry name table, else -1.
extern "C" int sub_14043ada0(char* String2) {
    unsigned int matchIndex = 0xFFFFFFFFu;  // src: GUESS (high) (returned as the match index)
    if (!String2)
        return -1;
    unsigned int index = 0;  // src: GUESS (high) (loop counter, bounded by 0x11)
    const char** entry = (const char**)g_pszDialogueAnger;  // src: GUESS (medium) (walks the name table)
    do {
        if (matchIndex != 0xFFFFFFFFu)
            break;
        if (*entry) {
            if (!_stricmp(*entry, String2))
                matchIndex = index;
        }
        ++index;
        ++entry;
    } while (index < 0x11);
    return matchIndex;
}
