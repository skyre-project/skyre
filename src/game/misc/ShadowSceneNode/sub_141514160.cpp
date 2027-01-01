// name: ShadowSceneNode::ReleaseRefArray  // src: GUESS (confidence: low) (decrements refcounts over holder array at +0x10 count, frees storage, zeroes count, then tail-calls )
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

// sub_141514160: release refcounted element array at holder[0] (count at +0x10), free it, zero count, tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141514160(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    clib::BSTArray<void>* holderBytes = holder;  // src: GUESS (medium) (byte view for the +0x10 count slot)
    volatile long** entries = (volatile long**)holder->data;  // src: GUESS (medium) (element pointer array)
    if (entries) {
        unsigned count = holderBytes->size;  // src: GUESS (medium) (element count)
        if (count) {
            do {
                volatile long* refObj = *entries;  // src: GUESS (medium) (refcounted element, refcount at +8)
                if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1) {
                    void** vtbl = *(void***)refObj;  // src: GUESS (medium)
                    ((NiRefObject*)refObj)->DeleteThis();
                }
                ++entries;
                --count;
            } while (count);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        holderBytes->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&holderBytes->size);
    BSTArrayHeapAllocator_dtor(holder);
}
