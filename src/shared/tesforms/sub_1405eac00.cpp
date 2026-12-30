// name: TESFormArray::Clear  // src: GUESS (confidence: low) (clears counted 0x18-byte element array at +0x20, destroys live payloads, frees storage via MemoryMan)
// sub_1405eac00: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405eac00 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1405eb1d0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405eac00_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eac00_storage {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405eac00_storage) == 0x20, "Struct_1405eac00_storage layout");
}

namespace {
// Struct_1405eac00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405eac00_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long storage;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405eac00_self) == 0x28, "Struct_1405eac00_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_eb1d0(void*, void*);  // 1405eb1d0
extern "C" void sub_1405eac00(Struct_1405eac00_self* self /* src: GUESS (high) */) noexcept {
    Struct_1405eac00_storage* storage = (Struct_1405eac00_storage*)self->storage;  // src: GUESS (medium) element array base, also reused as cursor
    s64 zero = 0;  // src: GUESS (high) constant zero stored into cleared fields
    if (storage != 0) {
        int remaining = self->capacity;  // src: GUESS (medium) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                if (storage->next != 0) {
                    // destroy the payload, then null the slot
                    EmptyFunction_eb1d0(storage, &storage->entryValue);
                    storage->next = zero;
                }
                storage = (Struct_1405eac00_storage*)(&storage->unk18);
            } while (remaining != 0);
            storage = (Struct_1405eac00_storage*)self->storage;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the element storage through the memory manager
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);
        *(long long*)&self->capacity = zero;
        self->storage = zero;
        self->unk0C = zero;
        return;
    }
    *(long long*)&self->capacity = zero;
    self->unk0C = zero;
}
