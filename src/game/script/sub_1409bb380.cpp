// name: BSTHashMap<unsigned __int64,bool>::~BSTHashMap  // src: GUESS (confidence: medium) (clears used entries and frees the table; runs on HandlePolicy::pendingPersistChanges and the local copy of it)
// sub_1409bb380: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409bb380 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1409bb610(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409bb380_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bb380_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long nullValue;                    // 10  src: GUESS (low)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409bb380_elements) == 0x20, "Struct_1409bb380_elements layout");
}

namespace {
// Struct_1409bb380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_1409bb380_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04
    unsigned char _pad_8[0x4];
    int good;  // 0C
    unsigned char _pad_10[0x10];
    long long entries;  // 20
};
static_assert(sizeof(Struct_1409bb380_self) == 0x28, "Struct_1409bb380_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_bb610(void*, void*);  // 1409bb610
extern "C" void sub_1409bb380(Struct_1409bb380_self* self) noexcept {
    Struct_1409bb380_elements* elements = (Struct_1409bb380_elements*)self->entries;  // src: GUESS (medium) element storage pointer
    long long nullValue = 0;  // src: GUESS (medium) null constant used to clear fields
    if (elements != 0) {
        int count = self->capacity;  // src: GUESS (medium) element count
        if (count != 0) {
            do {
                count = count - 1;
                // destroy only elements whose payload is still live
                if (elements->nullValue != 0) {
                    EmptyFunction_bb610(elements, &elements->unk08);
                    elements->nullValue = nullValue;
                }
                elements = (Struct_1409bb380_elements*)(&elements->unk18);
            } while (count != 0);
            elements = (Struct_1409bb380_elements*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)&self->capacity = nullValue;
        self->entries = nullValue;
        self->good = nullValue;
        return;
    }
    *(long long*)&self->capacity = nullValue;
    self->good = nullValue;
}
