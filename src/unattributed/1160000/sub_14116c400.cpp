// name: DestroyPointerArray  // src: GUESS (confidence: low) (releases non-null array entries, zeroes the count at +0x10, then runs cleanup and tail-calls)
// Walks a pointer array at a1[0] (count at +0x10), releases non-null entries, clears the count, then runs cleanup and tail-calls sub_140ce0f30.
#include "types/_nested.h"

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14116c400(clib::BSTArray<void>* array /* src: GUESS (medium) */) throw(...) {
    void** entries = (void**)array->data;  // src: GUESS (medium) array data pointer
    unsigned* count = (unsigned*)&array->size;  // src: GUESS (medium) element count at +0x10
    if (entries) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                // release each non-null element
                if (*entries)
                    RefCountImpl_Release(*entries);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
        BSTArrayBase_dtor_e0ca0(count);
    }
    BSTArrayHeapAllocator_dtor(array);
}
