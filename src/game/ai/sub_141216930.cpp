// name: BSTSmallArray<MovementControllerAI::ActiveAgentSmartPtr,1>::~BSTSmallArray  // src: LE_MAP (matched by reading the code, confidence: high: releases tagged counted pointers and frees the controller's agent array; one inline slot; LE map type)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_141216930_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216930_obj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141216930_obj) == 0x10, "Struct_141216930_obj layout");
}

namespace {
// Struct_141216930_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216930_base {
    unsigned char _pad_0[0x8];
    void* dataPtr;                        // 08  src: GUESS (low)
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141216930_base) == 0x18, "Struct_141216930_base layout");
}
// sub_141216930: release tagged refcounted pointer array (count at +0x10), then reset via sub_140ce2900 and tail-call sub_140ce0ca0.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_141216930(int* self /* src: GUESS (medium) */) {
    int flags = self[0];  // src: GUESS (medium) (sign bit selects inline vs heap storage)
    Struct_141216930_base* base = (Struct_141216930_base*)self;  // src: GUESS (low)
    char* dataPtr = (char*)&base->dataPtr;  // src: GUESS (medium) (inline storage at +0x8)
    if (flags >= 0)
        dataPtr = (char*)base->dataPtr;
    int* countPtr = (int*)&base->count;  // src: GUESS (medium) (element count at +0x10)
    if (dataPtr) {
        char* elem = (char*)&base->dataPtr;  // src: GUESS (medium) (walks the element array)
        if (flags >= 0)
            elem = (char*)base->dataPtr;
        if (*countPtr) {
            unsigned long long remaining = (unsigned int)*countPtr;  // src: GUESS (medium) (loop counter)
            do {
                unsigned long long* tagged = (unsigned long long*)elem;  // src: GUESS (medium) (low bit is a tag flag)
                bool wasUntagged = (*tagged & ~1ULL) == 0;  // src: GUESS (medium) (true when no pointer is held)
                *tagged &= ~1ULL;
                Struct_141216930_obj* obj = (Struct_141216930_obj*)*(char**)elem;  // src: GUESS (medium) (refcounted object)
                // release the reference; free when the count drops to zero
                if (!wasUntagged && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                elem += 8;
                --remaining;
            } while (remaining);
        }
        // ReleaseOwnedBuffer: frees the owned storage before the count is reset
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        *countPtr = 0;
    }
    // tail call, passes the count field address
    BSTArrayBase_dtor_e0ca0(countPtr);
}
