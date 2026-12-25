// name: BSTSmallSharedArray::Clear  // src: GUESS (confidence: medium) (releases refcounted entries, frees inline/heap storage via callee, zeroes count; small-array shape)
// sub_140bc38d0 -- release all refcounted entries of a small-array (inline or heap), free storage, clear count
#include "polymorphic_object.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* a);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void sub_140bc38d0(int* arr /* src: GUESS (medium) */) {
    long long* inlineData = (long long*)(arr + 2);  // src: GUESS (medium)
    long long* data = inlineData;  // src: GUESS (medium)
    // sign bit of the first word selects heap storage over the inline buffer
    if (-1 < *arr) data = (long long*)*inlineData;
    unsigned* count = (unsigned*)(arr + 4);  // src: GUESS (medium)
    if (data != 0) {
        unsigned long long remaining = *count;  // src: GUESS (medium)
        if (-1 < *arr) inlineData = (long long*)*inlineData;
        if (*count != 0) {
            do {
                // each non-null entry holds a refcount; drop it and destroy on last release
                long long* entry = (long long*)*inlineData;  // src: GUESS (medium)
                if (entry != 0) {
                    if (_InterlockedExchangeAdd((volatile long*)(entry + 1), -1) == 1) ((PolymorphicObject*)entry)->DeletingDtor(1);
                }
                inlineData++;
                remaining--;
            } while (remaining != 0);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(arr);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
