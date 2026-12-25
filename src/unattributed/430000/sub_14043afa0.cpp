// name: LookupStringCategoryIndex  // src: GUESS (confidence: low) (case-insensitive _stricmp scan over four static tables, returns index and category id)
// Case-insensitive string lookup across four category tables
#include <string.h>
#include "global_names.h"  // global names

extern "C" const char* DAT_1420b0828[];
extern "C" const char* DAT_1420b0830[];
extern "C" const char* DAT_1420b08c0[];
extern "C" const char* DAT_1420b0950[];

extern "C" unsigned sub_14043afa0(const char* str /* src: GUESS (high) */, unsigned* outCategory /* src: GUESS (high) */) {
    *outCategory = 0xFFFFFFFF;
    if (!str)
        return 0xFFFFFFFF;

    unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of the first match, or 0xFFFFFFFF
    unsigned idx = 0;  // src: GUESS (medium) loop counter over table entries
    const char** entry = g_pszDialogueAnger;  // src: GUESS (medium) current table entry
    // Table 1 (17 entries): category 1
    do {
        if (matchIdx != 0xFFFFFFFF) {
            *outCategory = 1;
            return matchIdx;  // src: GUESS (low)
        }
        if (*entry && !_stricmp(*entry, str))
            matchIdx = idx;
        ++idx;
        ++entry;
    } while (idx < 0x11);
    if (matchIdx != 0xFFFFFFFF) {
        *outCategory = 1;
        return matchIdx;  // src: GUESS (low)
    }

    // Table 2 (17 entries): category 2
    idx = 0;
    entry = g_pszBlinkLeft;
    do {
        if (matchIdx != 0xFFFFFFFF) {
            *outCategory = 2;
            return matchIdx;  // src: GUESS (low)
        }
        if (*entry && !_stricmp(*entry, str))
            matchIdx = idx;
        ++idx;
        ++entry;
    } while (idx < 0x11);
    if (matchIdx != 0xFFFFFFFF) {
        *outCategory = 2;
        return matchIdx;  // src: GUESS (low)
    }

    // Table 3 (16 entries): category 0
    idx = 0;
    entry = g_pszAah;
    do {
        if (matchIdx != 0xFFFFFFFF) {
            *outCategory = 0;
            return matchIdx;  // src: GUESS (low)
        }
        if (*entry && !_stricmp(*entry, str))
            matchIdx = idx;
        ++idx;
        ++entry;
    } while (idx < 0x10);
    if (matchIdx != 0xFFFFFFFF) {
        *outCategory = 0;
        return matchIdx;  // src: GUESS (low)
    }

    // Table 4 (single entry): category 3; the comparison is kept as written
    unsigned lastMatchIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of the match in the last table
    unsigned lastIdx = 0;  // src: GUESS (medium) loop counter for the last table
    const char** lastEntry = g_pszSkinnyMorph;  // src: GUESS (medium) current entry in the last table
    do {
        if (lastMatchIdx != 0xFFFFFFFF) {
            *outCategory = 3;
            return lastMatchIdx;  // src: GUESS (low)
        }
        if (*lastEntry && _stricmp(*lastEntry, str))
            lastMatchIdx = lastIdx;
        ++lastIdx;
        ++lastEntry;
    } while (lastIdx < 1);
    if (lastMatchIdx != 0xFFFFFFFF) {
        *outCategory = 3;
        return lastMatchIdx;  // src: GUESS (low)
    }
    return lastMatchIdx;  // src: GUESS (low)
}
