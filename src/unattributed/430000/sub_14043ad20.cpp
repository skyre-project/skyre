// name: FindStringIndexCI  // src: GUESS (confidence: medium) (case-insensitive search over 5-entry string table)
#include <string.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" char DAT_1420b0800[];

extern "C" int sub_14043ad20(const char* String2 /* src: GUESS (high) */) {
    unsigned int foundIndex = 0xFFFFFFFF;  // src: GUESS (high) (-1 means not found)
    if (!String2)
        return -1;
    unsigned int index = 0;  // src: GUESS (high) (loop counter over table)
    const char** entry = (const char**)g_pszPhoneme;  // src: GUESS (medium) (table of string pointers)
    do {
        if (foundIndex != 0xFFFFFFFF)
            break;
        if (*entry) {
            int cmp = _stricmp(*entry, String2);  // src: GUESS (high) (compare result)
            if (!cmp)
                foundIndex = index;
        }
        ++index;
        ++entry;
    } while (index < 5);
    return foundIndex;
}
