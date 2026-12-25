// name: BSPortalGraph::ClearEntries  // src: GUESS (confidence: medium) (releases refcounted array entries, zeroes count, called from BSPortalGraph ctor and dtor)
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
// sub_140fdb020: release each refcounted entry in a1's array, clear the count, then tail-call the cleanup helpers.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140fdb020(clib::BSTArray<void>* container /* src: GUESS (medium) */) {
    volatile long** entries = (volatile long**)container->data;  // src: GUESS (medium)
    unsigned int* count = &container->size;  // src: GUESS (medium)
    if (container->data) {
        if (*count) {
            u64 remaining = *count;  // src: GUESS (high) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                volatile long* entry = *entries;  // src: GUESS (medium)
                // Drop one reference; the last owner runs the object's release slot.
                if (entry && _InterlockedExchangeAdd(entry + 2, 0xFFFFFFFF) == 1)
                    ((NiRefObject*)entry)->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        // Frees the array buffer (BSTArrayBase::FreeBuffer).
        BSTArrayHeapAllocator_Deallocate(container);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(container);
}
