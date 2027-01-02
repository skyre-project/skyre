// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (decrements refcount on each array entry, releases at zero, frees buffer, resets count, then tail-cal)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
// sub_1411e9630: release ref-counted array entries at *holder (count at holder+0x10), reset count, tail-call sub_140ce0f30.
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411e9630(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    if (holder->data) {
        void** entries = (void**)holder->data;  // src: GUESS (medium)
        unsigned count = holder->size;  // src: GUESS (medium)
        if (count) {
            unsigned remaining = count;  // src: GUESS (high)
            do {
                NiRefObject* refObj = (NiRefObject*)*entries;  // src: GUESS (medium)
                // drop the reference; release when the count goes 1 -> 0
                if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        // frees the entry buffer (BSTArrayBase::FreeBuffer)
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&holder->size);
    return BSTArrayHeapAllocator_dtor(holder);
}
