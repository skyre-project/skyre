// name: BSTArray<CombatPathingLocationWeightedGoal,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (BSTArray<CombatPathingLocationWeightedGoal,BSTArrayHeapAllocator>::ConstructDefaultItems, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.92; callees same 0, other 0)
#include "skd_ints.h"

namespace {
// Struct_1408e7950_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408e7950_entry {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408e7950_entry) == 0x40, "Struct_1408e7950_entry layout");
}

namespace {
// Struct_1408e7950_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e7950_entries {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e7950_entries) == 0x8, "Struct_1408e7950_entries layout");
}

extern "C" void* BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" void sub_1408e7950(Struct_1408e7950_entries* entries /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        Struct_1408e7950_entry* entry = (Struct_1408e7950_entry*)((char*)entries->entries + ((unsigned long long)startIndex << 6));  // src: GUESS (medium) each entry is 0x40 bytes
        s64 remaining = count;  // src: GUESS (high)
        do {
            BSPathingLocation_ctor_b65c0(entry);
            entry->unk30 = 0;  // reset fields at +0x30 and +0x38
            entry->unk38 = 0;
            ++entry;
            --remaining;
        } while (remaining);
    }
}
