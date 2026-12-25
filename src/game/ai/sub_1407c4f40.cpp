// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (loops over count-prefixed refcounted pointers, releases each, frees the array, zeroes count, then ta)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1407c4f40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c4f40_self;

// Releases refcounted element array at self->[0] (count at self+0x10), then tail-calls sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: name: BSTArrayBase::FreeBuffer (known from call site)
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1407c4f40(Opaque_1407c4f40_self* self) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (medium) byte view of self for field offsets
    volatile long** refPtrs = (volatile long**)base->data;  // src: GUESS (medium) array of refcounted pointers
    unsigned int* countPtr = &base->size;  // src: GUESS (high) element count at +0x10
    if (refPtrs) {
        if (*countPtr) {
            u64 remaining = *countPtr;  // src: GUESS (medium) loop counter
            do {
                volatile long* refObj = *refPtrs;  // src: GUESS (medium) element refcount object
                // refcount at +0x8; last release runs the object's vtable slot 1 (destructor-like)
                if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1)
                    ((NiRefObject*)refObj)->DeleteThis();
                ++refPtrs;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return BSTArrayHeapAllocator_dtor(self);
}
