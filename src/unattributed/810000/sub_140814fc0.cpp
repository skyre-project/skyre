// name: IsEntryFlagMaskMatch  // src: GUESS (confidence: low) (tests flag mask 0xFBE0000 on a table entry, then queries two slots via sub_140815160)
// Checks flag mask 0xFBE0000 on entry a1 and queries sub_140815160 for indices 0 and 1.
#include "types/CombatCoverSearch.h"
#include <stdint.h>

namespace {
// Struct_140814fc0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140814fc0_table_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}

// Opaque_140814fc0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140814fc0_entryPtr;

namespace {
// Struct_140814fc0_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140814fc0_entryObj {
    unsigned char _pad_0[0x28];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140814fc0_entryObj) == 0x30, "Struct_140814fc0_entryObj layout");
}

extern "C" bool sub_140815160(unsigned short* a1, int64_t state);

namespace {
struct QueryItem {
    void* ptr0;
    unsigned short idx8;
    unsigned short padA;
    unsigned int padC;
    unsigned int iter10;
    unsigned int pad14;
};
}  // namespace

extern "C" bool sub_140814fc0(unsigned short* entry /* src: GUESS (low) */, CombatCoverSearch* ctx /* src: GUESS (low) */) {
    Struct_140814fc0_entryObj* entryObj = (Struct_140814fc0_entryObj*)*(char**)entry;  // src: GUESS (medium)
    char* table = (char*)entryObj->table;  // src: GUESS (medium)
    unsigned int entryFlags = ((Struct_140814fc0_table_el*)table)[(uintptr_t)entry[4]].flags;  // src: GUESS (medium)
    if ((entryFlags & 0xFBE0000u) == 0)
        return false;

    unsigned int queryIndex = 0;  // src: GUESS (high)
    QueryItem q;  // src: GUESS (medium)
    do {
        unsigned short slotIndex = entry[4];  // src: GUESS (medium)
        Opaque_140814fc0_entryPtr* entryPtr = (Opaque_140814fc0_entryPtr*)*(void**)entry;  // src: GUESS (medium)
        q.idx8 = slotIndex;
        q.ptr0 = entryPtr;
        q.iter10 = queryIndex;
        // Query the entry for each of the two slots (index 0 and 1).
        if (sub_140815160((unsigned short*)&q, (int64_t)ctx))
            return true;
        ++queryIndex;
    } while (queryIndex < 2);

    return false;
}
