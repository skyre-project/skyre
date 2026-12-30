// name: ClearRefcountedSlotArray  // src: GUESS (confidence: medium) (Walks tagged refcounted slots, releases each ref, frees storage via sub_140ce2900, zeroes count; cal)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1412169e0_slotHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412169e0_slotHolder {
    unsigned char _pad_0[0x8];
    unsigned char slots[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int slotCount;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412169e0_slotHolder) == 0x1C, "Struct_1412169e0_slotHolder layout");
}

namespace {
// Struct_1412169e0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412169e0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412169e0_refObj) == 0xC, "Struct_1412169e0_refObj layout");
}
// Clears flagged ref slots at a1+8 (count at a1+0x18), calls sub_140ce2900, zeroes count, tail-calls nullsub.
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec /* src: GUESS (medium) */);  // 140ce2900

extern "C" void sub_1412169e0(Struct_1412169e0_slotHolder* slotHolder /* src: GUESS (low) */) {
    int headerWord = ((int*)slotHolder)[0];  // src: GUESS (medium) sign selects inline vs heap storage
    char* slots = (char*)slotHolder->slots;  // src: GUESS (medium) slot array at +8
    void* dataPtr = slots;  // src: GUESS (medium) inline or heap base
    if (headerWord >= 0)
        dataPtr = *(void**)slots;
    unsigned* slotCount = &slotHolder->slotCount;  // src: GUESS (medium) count at +0x18
    if (dataPtr) {
        if (headerWord >= 0)
            slots = *(char**)slots;
        if (*slotCount) {
            unsigned remaining = *slotCount;  // src: GUESS (medium) loop counter
            do {
                long long slotVal = *(long long*)slots;  // src: GUESS (medium) tagged pointer word
                bool wasNull = (slotVal & ~1LL) == 0;  // src: GUESS (medium) slot was already empty
                *(long long*)slots = slotVal & ~1LL;  // clear the tag bit
                volatile Struct_1412169e0_refObj* refObj = (Struct_1412169e0_refObj*)*(volatile int**)slots;  // src: GUESS (medium) refcounted object
                // Drop one reference; free when it was the last one.
                if (!wasNull && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
                slots += 8;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(slotHolder);
        *slotCount = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
