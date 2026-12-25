// name: RefCountedArray::Clear  // src: GUESS (confidence: low) (loops over pointer array releasing refcounted entries, zeroes count, then calls cleanup helpers)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1402021e0: release all refcounted entries in a1's array, clear count, run holder cleanup, tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1402021e0(volatile signed __int32*** entries /* src: GUESS (low) */) {
    volatile signed __int32** items = *entries;  // src: GUESS (medium)
    volatile int* count = (volatile int*)(entries + 2);  // src: GUESS (medium)
    if (*entries) {
        if (*count) {
            unsigned int remaining = *count;  // src: GUESS (medium)
            do {
                volatile signed __int32* entry = *items;  // src: GUESS (medium)
                // refcount at entry+8 bytes; release the object when the last reference drops
                if (*items && _InterlockedExchangeAdd((volatile long*)(entry + 2), -1) == 1)
                    ((NiRefObject*)entry)->DeleteThis();
                ++items;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entries);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)count);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(entries);
}
