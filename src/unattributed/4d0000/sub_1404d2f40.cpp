// name: ClearCountedElementArray  // src: GUESS (confidence: medium) (destroys live 0x18-byte elements, nulls them, frees storage via MemoryManager::Deallocate, zeroes he)
// sub_1404d2f40: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404d2f40 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1404d4580(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404d2f40_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2f40_storage {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2f40_storage) == 0x20, "Struct_1404d2f40_storage layout");
}

namespace {
// Struct_1404d2f40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d2f40_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long storage;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d2f40_self) == 0x28, "Struct_1404d2f40_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_d4580(void*, void*);  // 1404d4580
extern "C" void sub_1404d2f40(Struct_1404d2f40_self* self) noexcept {
    Struct_1404d2f40_storage* storage = (Struct_1404d2f40_storage*)self->storage;  // src: GUESS (medium) element array pointer at +0x20
    s64 zero = 0;  // src: GUESS (high) constant null used to clear fields
    if (storage != 0) {
        int count = self->count;  // src: GUESS (medium) element count at +4
        if (count != 0) {
            do {
                count = count - 1;
                // destroy only elements whose payload at +0x10 is live
                if (storage->next != 0) {
                    EmptyFunction_d4580(storage, &storage->mappedItem);
                    storage->next = zero;
                }
                storage = (Struct_1404d2f40_storage*)(&storage->nextEntry);
            } while (count != 0);
            storage = (Struct_1404d2f40_storage*)self->storage;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the storage through the memory manager (MemoryManager::Deallocate)
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);
        *(long long*)&self->count = zero;
        self->storage = zero;
        self->good = zero;
        return;
    }
    *(long long*)&self->count = zero;
    self->good = zero;
}
