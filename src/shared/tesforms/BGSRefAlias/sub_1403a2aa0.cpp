// name: BGSRefAlias::ClearEntryArray  // src: GUESS (confidence: medium) (releases each 0x18 entry's sub-object if flagged, frees the array via MemoryManager::Deallocate, res)
// sub_1403a2aa0: clear/free an 0x18-stride entry array at [a1+0x20] (count at a1+4, cap at a1+0xC).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403a2aa0_entryArray_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2aa0_entryArray_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2aa0_entryArray_2) == 0x10, "Struct_1403a2aa0_entryArray_2 layout");
}

namespace {
// Struct_1403a2aa0_entryArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2aa0_entryArray {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2aa0_entryArray) == 0x18, "Struct_1403a2aa0_entryArray layout");
}

namespace {
// Struct_1403a2aa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a2aa0_self {
    unsigned char _pad_0[0x4];
    int entriesLeft;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a2aa0_self) == 0x28, "Struct_1403a2aa0_self layout");
}

extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2f90(void*, void*);  // 1403a2f90
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403a2aa0(Struct_1403a2aa0_self* self /* src: GUESS (medium) */) {
    Struct_1403a2aa0_entryArray* entryArray = (Struct_1403a2aa0_entryArray*)self->entryArray;  // src: GUESS (medium) entry array base
    if (entryArray) {
        int entriesLeft = self->entriesLeft;  // src: GUESS (medium) entry count
        if (entriesLeft) {
            do {
                --entriesLeft;
                // Each 0x18-byte entry owns a sub-object at +8 that is released when its flag at +0x10 is set.
                if (entryArray->next) {
                    BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2f90(entryArray, ((Struct_1403a2aa0_entryArray_2*)entryArray)->unk08);
                    entryArray->next = 0;
                }
                ++entryArray;
            } while (entriesLeft);
            entryArray = (Struct_1403a2aa0_entryArray*)self->entryArray;
        }
        // One-time init guard for the memory manager before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entryArray, false);
        *(uint64_t*)&self->entriesLeft = 0;
        self->entryArray = 0;
        self->unk0C = 0;
    } else {
        *(uint64_t*)&self->entriesLeft = 0;
        self->unk0C = 0;
    }
}
