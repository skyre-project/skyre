// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (loops over entries decrementing refcount at +8 and running release vfunc on zero, then frees and zer)
// sub_140419650: release refcounted entry array at a1[0] (count at +0x10), reset count, then tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140419650(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        volatile long** entries = *(volatile long***)&array->data;  // src: GUESS (medium)
        unsigned int* countPtr = (unsigned int*)&array->size;  // src: GUESS (medium)
        if (entries) {
            if (*countPtr) {
                size_t remaining = *countPtr;  // src: GUESS (high)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (high)
                    // refcount drop; run the release vfunc when it reaches zero
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(array);  // BSTArrayBase::FreeBuffer
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(array);
}
