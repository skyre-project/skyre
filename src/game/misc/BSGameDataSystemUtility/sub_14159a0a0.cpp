// name: BSGameDataSystemUtility::IsCCFile  // src: FO4_PDB (matched by reading the code, confidence: high: name starts with a registered prefix or is in the registered list; FO4 PDB name beside IsDLCMasterFile)
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14159a0a0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159a0a0_slot {
    void* name;                        // 00  src: GUESS (low)
    unsigned short length;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14159a0a0_slot) == 0x10, "Struct_14159a0a0_slot layout");
}
// Case-insensitive name lookup over a 16-byte-entry table, falling back to a pointer-list scan.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_143699bf8;
extern "C" unsigned int DAT_143699be0;
extern "C" char* DAT_143699be8;
extern "C" char* DAT_143699bd0;

extern "C" unsigned char sub_14159a0a0(char* name /* src: GUESS (medium) */) {
    unsigned char isRegistered;  // src: GUESS (high)
    unsigned int idx;  // src: GUESS (high)
    Struct_14159a0a0_slot* slot;  // src: GUESS (medium)
    u64 strLen;  // src: GUESS (medium)
    unsigned short storedLen;  // src: GUESS (medium)
    const char* storedName;  // src: GUESS (medium)
    const char* compareName;  // src: GUESS (medium)
    unsigned long long* cur;  // src: GUESS (medium)
    unsigned long long endPtr;  // src: GUESS (medium)
    unsigned long long fixedName;  // src: GUESS (medium)

    isRegistered = 0;
    if (!name || !*name)
        return isRegistered;  // src: GUESS (low)
    idx = 0;
    if (!g_ReleaseStaticEntryTable_BSTArrayBase)
        goto LABEL_13;
    while (1) {
        slot = &((Struct_14159a0a0_slot*)g_ReleaseStaticEntryTable_BSTArrayHeapAllocator)[idx];
        storedLen = slot->length;
        storedName = (const char*)slot->name;
        if (storedLen == 0xFFFF) {
            // 0xFFFF marks a null-terminated entry; measure it.
            strLen = 0xFFFFFFFFFFFFFFFFULL;
            do
                ++strLen;
            while (storedName[strLen]);
        } else {
            strLen = storedLen;
        }
        compareName = str_Empty_19;
        if (storedName)
            compareName = storedName;
        if (!_strnicmp(name, compareName, (unsigned int)strLen))
            return 1;
        if (++idx >= g_ReleaseStaticEntryTable_BSTArrayBase)
            goto LABEL_13;
    }
LABEL_13:
    // Build a BSFixedString from the name, then scan the pointer list for it.
    BSFixedString_ctor_b0f90(&fixedName, name);
    if (g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase) {
        cur = (unsigned long long*)g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator;
        endPtr = (unsigned long long)&((Struct_g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator_el*)g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator)[g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase];
        if ((unsigned long long)cur != endPtr) {
            while (*cur != fixedName) {
                if (++cur == (unsigned long long*)endPtr)
                    goto LABEL_20;
            }
            isRegistered = 1;
        }
    }
LABEL_20:
    // Release the temporary BSFixedString.
    BSFixedString_Release(&fixedName);
    return isRegistered;  // src: GUESS (low)
}
