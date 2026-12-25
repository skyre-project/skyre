// name: LookupStringTableIndex  // src: GUESS (confidence: low) (case-insensitive _stricmp against a global string-pointer table, returns index or -1)
#include <string.h>
// Case-insensitive search of the 0x1420b0828 string-pointer table for query; returns index or -1.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14043af20_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043af20_query;
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" char DAT_1420b0828[];

extern "C" unsigned int sub_14043af20(Opaque_14043af20_query* query /* src: GUESS (high) (string being searched for) */) {
    unsigned int found_index = 0xFFFFFFFF;  // src: GUESS (high) (returned as the match index, -1 when none)
    if (!query)
        return 0xFFFFFFFF;
    unsigned int table_index = 0;  // src: GUESS (high) (incremented per table slot)
    const char** entry = (const char**)g_pszSkinnyMorph;  // src: GUESS (medium) (walks the string-pointer table)
    do {
        if (found_index != 0xFFFFFFFF)
            break;
        if (*entry) {
            if (_stricmp(*entry, (char*)query))
                found_index = table_index;
        }
        ++table_index;
        ++entry;
    } while (table_index < 1);
    return found_index;  // src: GUESS (low)
}
