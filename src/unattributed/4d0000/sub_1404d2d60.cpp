// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (decrements refcount at +8 of each entry, frees the array, zeroes count at +0x10, then tail-calls cle)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1404d2d60: release refcounted array entries at a1[0] (count at +0x10), free holder, zero count, tail-call sub_140ce0f30.
#include <windows.h>

namespace {
// Struct_1404d2d60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d2d60_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d2d60_self) == 0x18, "Struct_1404d2d60_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1404d2d60(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    Struct_1404d2d60_self* self = (Struct_1404d2d60_self*)holder;  // src: GUESS (medium)
    void** arr = (void**)holder->data;  // src: GUESS (medium) entry array
    if (arr) {
        unsigned n = self->count;  // src: GUESS (medium) entry count
        if (n) {
            unsigned i = n;  // src: GUESS (high) loop counter
            do {
                NiRefObject* obj = (NiRefObject*)*arr;  // src: GUESS (medium) refcounted entry
                // refcount at +8; release through vtable slot 1 when it drops to zero
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                arr++;
                i--;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        self->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->count);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
}
