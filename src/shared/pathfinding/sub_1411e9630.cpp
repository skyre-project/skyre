// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (decrements refcount on each array entry, releases at zero, frees buffer, resets count, then tail-cal)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1411e9630: release ref-counted array entries at *holder (count at holder+0x10), reset count, tail-call sub_140ce0f30.
#include <windows.h>

namespace {
// Struct_1411e9630_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e9630_holder {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e9630_holder) == 0x18, "Struct_1411e9630_holder layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411e9630(Struct_1411e9630_holder* holder /* src: GUESS (medium) */) {
    if (holder->entries) {
        void** entries = (void**)holder->entries;  // src: GUESS (medium)
        unsigned count = holder->count;  // src: GUESS (medium)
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
        holder->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&holder->count);
    return BSTArrayHeapAllocator_dtor(holder);
}
