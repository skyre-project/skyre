// name: BSTSmartPointerArray::~BSTSmartPointerArray  // src: GUESS (confidence: low) (decrements refcounts of each element, frees buffer, zeroes count, then tail-calls two finalizers on )
// Releases refcounted array elements, frees the buffer via sub_140ce0ed0, zeroes the count, then tail-calls the finalizer.
#include "types/NiRefObject.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14098c3a0(volatile signed __int32*** arr /* src: GUESS (medium) */) {
    volatile signed __int32** elements = *arr;  // src: GUESS (medium)
    unsigned int* count = (unsigned int*)(arr + 2);  // src: GUESS (medium)
    if (*arr) {
        if (*count) {
            ptrdiff_t remaining = (unsigned int)*count;  // src: GUESS (medium)
            do {
                volatile signed __int32* element = *elements;  // src: GUESS (medium)
                // Drop one reference; run the virtual release (slot 1) when it was the last.
                if (*elements && _InterlockedExchangeAdd((volatile long*)(element + 2), -1) == 1)
                    ((NiRefObject*)element)->DeleteThis();
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(arr);
}
