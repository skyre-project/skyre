// name: DestroyElementArrayAndReleaseRef  // src: GUESS (confidence: medium) (loops over 0x10-byte elements at +0 with count +0x10, releases refcounted +0x28, tails into base dto)
// sub_140bebdd0 -- destructor body: destroy the 0x10-byte elements of the BSTArray at +0 (count +0x10)
// via sub_140eb1100, free it, release the ref-counted member at +0x28 (once as an explicit reset, once as
// the smart-pointer dtor) and tail into the base destructor sub_140bec720.
#include "polymorphic_object.h"
#include "types/Struct_140bebdd0.h"
#include <intrin.h>

namespace {
// Struct_140bebdd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bebdd0_self {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x14];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140bebdd0_self) == 0x30, "Struct_140bebdd0_self layout");
}
extern "C" void BSFixedString_Release(void* e);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void* a);  // 140ce0ed0
extern "C" void sub_140bec720(void* self);

extern "C" void sub_140bebdd0(Struct_140bebdd0* self) noexcept {
    long long elementBuf = (long long)self->unk00;  // src: GUESS (medium) -- element buffer of the array at +0
    if (elementBuf != 0) {
        if (self->entryCount != 0) {
            unsigned long long remaining = self->entryCount;  // src: GUESS (high) -- element count at +0x10
            do {
                // destroy each 0x10-byte element
                BSFixedString_Release((void*)elementBuf);
                elementBuf = elementBuf + 0x10;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        self->entryCount = 0;
    }
    long long* refObj = (long long*)self->unk28;  // src: GUESS (medium) -- ref-counted object at +0x28
    if (refObj != 0) {
        self->unk28 = 0;
        // drop the last reference and call the object's release slot 0 when it hits zero
        if (_InterlockedExchangeAdd((long*)(refObj + 1), -1) == 1) ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    refObj = (long long*)self->unk28;
    if (refObj != 0) {
        if (_InterlockedExchangeAdd((long*)(refObj + 1), -1) == 1) ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    sub_140bec720(self);
}
