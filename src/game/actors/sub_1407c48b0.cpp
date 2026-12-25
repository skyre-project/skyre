// name: ActorKnowledge::ReleaseEntries  // src: GUESS (confidence: medium) (Called from the ActorKnowledge destructor; releases refcounted entries in a count-tracked array, the)
#include "types/_nested.h"
#include <intrin.h>
// sub_1407c48b0: release array of refcounted ptrs at a1[0] (count at +0x10), reset count, tail-call sub_140ce0f30.
#include <windows.h>
#include "types/NiRefObject.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1407c48b0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    long** entries = (long**)holder->data;  // src: GUESS (medium) array of refcounted pointers
    unsigned int* count = &holder->size;  // src: GUESS (medium) count at +0x10
    if (entries) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (high) loop counter
            do {
                NiRefObject* refObj = (NiRefObject*)*entries;  // src: GUESS (medium) refcounted object
                // refcount at +8 (long index 2); drop reference and destroy on last release
                if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return BSTArrayHeapAllocator_dtor(holder);
}
