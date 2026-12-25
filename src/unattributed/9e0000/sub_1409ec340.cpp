// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (loops over count at +0x10 doing InterlockedExchangeAdd, frees last-ref entries, then zeroes count)
// sub_1409ec340: release refcounted entries in a1 array (count at +0x10), clear, tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1409ec340(clib::BSTArray<void>* entries /* src: GUESS (medium) */) {
    volatile long** cursor = (volatile long**)entries->data;  // src: GUESS (medium)
    unsigned* count = &entries->size;  // src: GUESS (medium)
    if (entries->data) {
        if (*count) {
            u64 remaining = *count;  // src: GUESS (medium) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                volatile long* entry = *cursor;  // src: GUESS (medium)
                // Drop one reference; the last release frees the object.
                if (*cursor && _InterlockedExchangeAdd(entry, 0xFFFFFFFF) == 1)
                    operator_delete_sized((void*)entry, 0x18);
                ++cursor;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entries);
        *count = 0;
        BSTArrayBase_dtor_e0ca0(count);
    }
    return BSTArrayHeapAllocator_dtor(entries);
}
