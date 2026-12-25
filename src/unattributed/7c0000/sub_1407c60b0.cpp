// name: BSTSmartPointerArray::Destroy  // src: GUESS (confidence: low) (releases refcounted elements InterlockedExchangeAdd, free on last ref, frees array, zeros count, the)
// sub_1407c60b0: release refcounted array elements at a1[0] (count a1+0x10), free array, zero count, tail-call cleanup.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1407c60b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    volatile signed __int32*** arrHolder = (volatile signed __int32***)self;  // src: GUESS (medium)
    volatile signed __int32** elem = *arrHolder;  // src: GUESS (medium)
    unsigned int* countPtr = &self->size;  // src: GUESS (medium)
    if (*arrHolder) {
        if (*countPtr) {
            u64 remaining = *countPtr;  // src: GUESS (medium) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                // Drop one reference per element; free the object when the last ref goes away.
                volatile signed __int32* refObj = *elem;  // src: GUESS (medium)
                if (refObj && _InterlockedExchangeAdd((volatile long*)refObj + 2, -1) == 1)
                    ((NiRefObject*)refObj)->DeleteThis();
                ++elem;
                --remaining;
            } while (remaining);
        }
        // Known name: BSTArrayBase::FreeBuffer.
        BSTArrayHeapAllocator_Deallocate(self);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((long long (*)(void*))&BSTArrayHeapAllocator_dtor)(self);
}
