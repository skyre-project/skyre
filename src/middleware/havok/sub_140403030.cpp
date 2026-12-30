// name: BSTHashMap::~BSTHashMap_140403030  // src: GUESS (confidence: medium) (clears every used 0x18-byte entry and frees the entry block; LoadedAreaBound's destructor calls it)
// sub_140403030: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140403030 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140403550(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140403030_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403030_arr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140403030_arr) == 0x20, "Struct_140403030_arr layout");
}

namespace {
// Struct_140403030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_140403030_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04
    unsigned char _pad_8[0x4];
    int good;  // 0C
    unsigned char _pad_10[0x10];
    long long entries;  // 20
};
static_assert(sizeof(Struct_140403030_self) == 0x28, "Struct_140403030_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" void EmptyFunction_03550(void*, void*);  // 140403550
extern "C" void sub_140403030(Struct_140403030_self* self) noexcept {
    Struct_140403030_arr* arr = (Struct_140403030_arr*)self->entries;
    long long zero = 0;
    if (arr != 0) {
        int n = self->capacity;
        if (n != 0) {
            do {
                n = n - 1;
                if (arr->next != 0) {
                    EmptyFunction_03550(arr, &arr->unk08);
                    arr->next = zero;
                }
                arr = (Struct_140403030_arr*)(&arr->unk18);
            } while (n != 0);
            arr = (Struct_140403030_arr*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(arr, 0);
        *(long long*)&self->capacity = zero;
        self->entries = zero;
        self->good = zero;
        return;
    }
    *(long long*)&self->capacity = zero;
    self->good = zero;
}
