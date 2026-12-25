// name: ClearCountedArray  // src: GUESS (confidence: medium) (loops 0x18-byte elements, destroys live payloads, deallocates storage, zeroes header)
// sub_140810d20: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140810d20 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140810f90(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140810d20_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140810d20_storage {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140810d20_storage) == 0x20, "Struct_140810d20_storage layout");
}

namespace {
// Struct_140810d20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140810d20_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140810d20_self) == 0x28, "Struct_140810d20_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_10f90(void*, void*);  // 140810f90
extern "C" void sub_140810d20(Struct_140810d20_self* self) noexcept {
    Struct_140810d20_storage* storage = (Struct_140810d20_storage*)self->unk20;  // src: GUESS (high) element array base
    long long zero = 0;  // src: GUESS (high) null value used for clearing
    if (storage != 0) {
        int count = self->unk04;  // src: GUESS (high) element count
        if (count != 0) {
            do {
                count = count - 1;
                if (storage->unk10 != 0) {  // live payload check
                    EmptyFunction_10f90(storage, &storage->unk08);
                    storage->unk10 = zero;
                }
                storage = (Struct_140810d20_storage*)(&storage->unk18);
            } while (count != 0);
            storage = (Struct_140810d20_storage*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);
        *(long long*)&self->unk04 = zero;  // src: GUESS (confidence: low) (read off the code: member Struct_140810d20_self)
        self->unk20 = zero;
        self->unk0C = zero;
        return;
    }
    *(long long*)&self->unk04 = zero;
    self->unk0C = zero;
}
