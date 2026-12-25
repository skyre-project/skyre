// name: ReleaseRefcountedArray  // src: GUESS (confidence: low) (releases each element's refcount, frees the array, zeroes count, then tail-calls a base routine)
// Release refcounted array at a1+0 (count a1+0x10), free it, clear count, then tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14052eab0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    void** entries = (void**)self->data;  // src: GUESS (medium)
    unsigned* count = &self->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (high)
            do {
                NiRefObject* item = (NiRefObject*)*entries;  // src: GUESS (medium)
                // Drop one reference; the object's release slot runs when it hits zero.
                if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
                    item->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
