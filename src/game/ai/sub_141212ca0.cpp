// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (loads pointer from slot, atomic decrement, destroys members and frees 0x2f8 bytes at zero)
#include <intrin.h>

namespace {
// Struct_141212ca0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212ca0_obj {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x2B8];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212ca0_obj) == 0x2C8, "Struct_141212ca0_obj layout");
}

namespace {
// Struct_141212ca0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212ca0_slot {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141212ca0_slot) == 0x8, "Struct_141212ca0_slot layout");
}
// sub_141212ca0: release a refcounted object held via *a1; on last ref, destroy members and free (tail thunk, size 0x2f8).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void BSTArray_dtor_12bf0(void*);  // 141212bf0

extern "C" long long sub_141212ca0(Struct_141212ca0_slot* slot /* src: GUESS (medium) */) {
    Struct_141212ca0_obj* obj = (Struct_141212ca0_obj*)slot->refTarget;  // src: GUESS (medium) (refcounted object pointer loaded from slot)
    long long prevRefCount = 0;  // src: GUESS (medium) (value returned by the atomic decrement)
    if (obj) {
        prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)obj, -1);
        if ((int)prevRefCount == 1) {
            BSPathingLocation_dtor_b6ab0(&obj->location);
            BSTArray_dtor_12bf0(&obj->entries);
            return ((long long (*)(void*, unsigned int))operator_delete_sized)(obj, 0x2f8);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
