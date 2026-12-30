// name: BSGameDataSystemUtility::IsDLCMasterOrCCFile  // src: FO4_PDB (matched by reading the code, confidence: high: a master file of a DLC, or a file on the Creation Club list)
// sub_14159a260: check if string matches built-in names, prefix filter list, or BSFixedString list
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159a260_filterEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159a260_filterEntry {
    void* filterPat;                        // 00  src: GUESS (low)
    unsigned short length;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14159a260_filterEntry) == 0x10, "Struct_14159a260_filterEntry layout");
}

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" const char* DAT_1420d9760[4];
extern "C" char DAT_141b58020[];
extern "C" char** DAT_143699bd0;
extern "C" unsigned int DAT_143699be0;
extern "C" char* DAT_143699be8;
extern "C" unsigned int DAT_143699bf8;

extern "C" bool sub_14159a260(const char* str /* src: GUESS (high) */) {
    unsigned int patIdx = 0;  // src: GUESS (medium)
    unsigned int builtinIdx = 0;  // src: GUESS (medium)
    unsigned int matchedIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    // built-in names are compared case-insensitively; first hit short-circuits
    while (builtinIdx < 4) {
        if (!_stricmp(g_pszDawnguardEsm[builtinIdx], str))
            matchedIdx = builtinIdx;
        ++builtinIdx;
        if (matchedIdx != 0xFFFFFFFFu)
            return true;
    }

    if (matchedIdx != 0xFFFFFFFFu)
        return true;

    bool found = false;  // src: GUESS (medium)
    if (str && *str) {
        // prefix filter list: 16-byte entries, length 0xFFFF means NUL-terminated
        if (g_ReleaseStaticEntryTable_BSTArrayBase > 0) {
            do {
                Struct_14159a260_filterEntry* filterEntry = (Struct_14159a260_filterEntry*)(g_ReleaseStaticEntryTable_BSTArrayHeapAllocator + 0x10ULL * patIdx);  // src: GUESS (medium)
                uint16_t filterLen16 = filterEntry->length;  // src: GUESS (medium)
                const char* filterPat = (const char*)filterEntry->filterPat;  // src: GUESS (medium)
                size_t filterLen;  // src: GUESS (medium)
                if (filterLen16 == 0xFFFFu) {
                    filterLen = -1;
                    do
                        ++filterLen;
                    while (filterPat[filterLen]);
                } else {
                    filterLen = filterLen16;
                }
                const char* cmpStr = filterPat ? filterPat : str_Empty_19;  // src: GUESS (medium)
                if (!_strnicmp(str, cmpStr, (unsigned int)filterLen))
                    return true;
            } while (++patIdx < g_ReleaseStaticEntryTable_BSTArrayBase);
        }

        // normalise the name through BSFixedString, then look it up in the global list
        char* fixedStr;  // src: GUESS (medium)
        BSFixedString_ctor_b0f90(&fixedStr, str);
        unsigned int fixedCount = g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase;  // src: GUESS (medium)
        if (fixedCount) {
            char** fixedIt = g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator;  // src: GUESS (medium)
            char** fixedEnd = fixedIt + fixedCount;  // src: GUESS (medium)
            if (fixedIt != fixedEnd) {
                while (*fixedIt != fixedStr) {
                    if (++fixedIt == fixedEnd)
                        goto done;
                }
                found = true;
            }
        }
    done:
        BSFixedString_Release(&fixedStr);
        if (found)
            return true;
    }
    return false;
}
