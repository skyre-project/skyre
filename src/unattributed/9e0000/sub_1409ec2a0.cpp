// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (decrements refcount of each entry with lock-xadd, frees the array buffer, zeroes count at +0x10, the)
// sub_1409ec2a0: release a counted array of refcounted pointers at a1[0] (count at a1+0x10), then tail-call sub_140ce0f30.
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1409ec2a0(volatile long*** refArray /* src: GUESS (medium) */) {
    volatile long** entries = *refArray;  // src: GUESS (medium)
    unsigned* count = (unsigned*)(refArray + 2);  // src: GUESS (medium)
    if (*refArray) {
        if (*count) {
            // drop one reference per entry; free the object when the count reaches zero
            u64 remaining = *count;  // src: GUESS (medium) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                volatile long* entry = *entries;  // src: GUESS (medium)
                if (entry) {
                    long prevCount = _InterlockedExchangeAdd(entry, -1);  // src: GUESS (high)
                    if (prevCount == 1)
                        operator_delete_sized((void*)entry, prevCount + 0x1f);
                }
                ++entries;
                --remaining;
            } while (remaining);
        }
        // BSTArrayBase::FreeBuffer
        BSTArrayHeapAllocator_Deallocate(refArray);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(refArray + 2);
    BSTArrayHeapAllocator_dtor(refArray);
}
