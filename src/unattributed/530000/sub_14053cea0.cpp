// name: ClearCountedElementArray  // src: GUESS (confidence: low) (destroys live payloads at +0x10, nulls them, frees storage via MemoryManager::Deallocate, zeroes cou)
// sub_14053cea0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14053cea0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_14053d500(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
// sub_140cde6a0 is MemoryManager::Deallocate (known name, comment only).
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14053cea0_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053cea0_storage {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053cea0_storage) == 0x20, "Struct_14053cea0_storage layout");
}

namespace {
// Struct_14053cea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053cea0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long storage;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14053cea0_self) == 0x28, "Struct_14053cea0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_3d500(void*, void*);  // 14053d500
extern "C" void sub_14053cea0(Struct_14053cea0_self* self) noexcept {
    Struct_14053cea0_storage* storage = (Struct_14053cea0_storage*)self->storage;  // src: GUESS (medium) element array base, walked in place
    s64 zero_value = 0;  // src: GUESS (high) null value written back to cleared slots
    if (storage != 0) {
        int remaining = self->capacity;  // src: GUESS (high) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                if (storage->next != 0) {
                    EmptyFunction_3d500(storage, &storage->mappedItem);
                    storage->next = zero_value;
                }
                storage = (Struct_14053cea0_storage*)(&storage->nextEntry);
            } while (remaining != 0);
            storage = (Struct_14053cea0_storage*)self->storage;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);
        *(long long*)&self->capacity = zero_value;
        self->storage = zero_value;
        self->good = zero_value;
        return;
    }
    *(long long*)&self->capacity = zero_value;
    self->good = zero_value;
}
