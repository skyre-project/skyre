// name: Unattributed_ReleaseRefAndRecord  // src: GUESS (confidence: low) (drops refcount at +0x178, tears down +0x118 record, resets +0x160, tail-calls base cleanup at this+8)
// sub_1404e95a0: release refcounted member at +0x178, tear down +0x118 record, reset +0x160, tail-call sub_1404e94a0(this+8).
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1404e95a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e95a0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404e95a0_refObj) == 0x10, "Struct_1404e95a0_refObj layout");
}

namespace {
// Struct_1404e95a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e95a0_self {
    unsigned char _pad_0[0x8];
    int smallArray;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x10C];
    int capacity;  // 118  src: GUESS (medium)
    unsigned char _pad_11C[0x4];
    void* recPtr;  // 120  src: GUESS (low)
    unsigned char _pad_128[0x38];
    int count;  // 160  src: GUESS (medium)
    unsigned char _pad_164[0x14];
    void* heldRef;  // 178  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e95a0_self) == 0x180, "Struct_1404e95a0_self layout");
}

extern "C" void BSTSmallArray_Clear_e94a0(void* self);  // 1404e94a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_1404e95a0(Struct_1404e95a0_self* self /* src: GUESS (high) */) {
    try {
        Struct_1404e95a0_refObj* refObj = (Struct_1404e95a0_refObj*)self->heldRef;  // src: GUESS (medium) refcounted member held at +0x178
        // Drop the reference; on last release call the object's first vtable slot.
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
        char* recPtr = (char*)&self->recPtr;  // src: GUESS (low) inline or indirect record pointer
        if (self->capacity >= 0)
            recPtr = (char*)self->recPtr;
        if (recPtr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&self->capacity);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
        // sub_1404e94a0 is BSTSmallArray::Clear (per known-name list), applied to the base at this+8.
        return BSTSmallArray_Clear_e94a0(&self->smallArray);
    } catch (...) {
        throw;
    }
}
