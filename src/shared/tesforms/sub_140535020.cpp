// name: TESFormEntryArray::Free  // src: GUESS (confidence: low) (releases each 0x10-stride entry payload, frees the array via MemoryManager::Deallocate, resets count)
// sub_140535020: cloned from sub_14014fa20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140535020: clear/release an entry array at this+0x20 (count at +4, cap at +0xC) and reset the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140535020_entryArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140535020_entryArray {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140535020_entryArray) == 0x10, "Struct_140535020_entryArray layout");
}

namespace {
// Struct_140535020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140535020_self {
    unsigned char _pad_0[0x4];
    int entriesLeft;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int goodIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140535020_self) == 0x28, "Struct_140535020_self layout");
}
extern "C" void EmptyFunction_353c0(void*, void*);  // 1405353c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140535020(Struct_140535020_self* self /* src: GUESS (medium) */) {
    Struct_140535020_entryArray* entryArray = (Struct_140535020_entryArray*)self->entryArray;  // src: GUESS (medium) (array base loaded from +0x20)
    if (entryArray) {
        int entriesLeft = self->entriesLeft;  // src: GUESS (medium) (count at +4)
        if (entriesLeft) {
            do {
                --entriesLeft;
                // Release each entry's payload if it was allocated.
                if (entryArray->next) {
                    EmptyFunction_353c0(entryArray, entryArray);
                    entryArray->next = 0;
                }
                ++entryArray;
            } while (entriesLeft);
            entryArray = (Struct_140535020_entryArray*)self->entryArray;
        }
        // Lazily initialise the memory manager once before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entryArray, false);
        *(unsigned long long*)&self->entriesLeft = 0;
        self->entryArray = 0;
        self->goodIndex = 0;
    } else {
        *(unsigned long long*)&self->entriesLeft = 0;
        self->goodIndex = 0;
    }
}
