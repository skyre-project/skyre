// name: BSTArray<NiPointer<BSLeafAnimNode>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSLeafAnimNode>,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<NiPointer<BSLeafAnimNode>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSLeafAnimNode>,BSTArrayHeapAllocator>, confidence: high; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.27; callees same 3, other 0)
// sub_140441060: release refcounted array at self+0 (count at self+0x10), reset count, tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140441060_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140441060_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140441060_self) == 0x18, "Struct_140441060_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140441060(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    volatile long** entries = *(volatile long***)&self->data;  // src: GUESS (high) array storage at +0
    unsigned* count = (unsigned*)((Struct_140441060_self*)self)->count;  // src: GUESS (high) element count at +0x10
    if (entries) {
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium) loop counter
            do {
                NiRefObject* item = (NiRefObject*)*entries;  // src: GUESS (medium) refcounted element
                // Release the element when its refcount drops to zero.
                if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
                    item->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        // Frees the element buffer (sub_140ce0ed0 = BSTArrayBase::FreeBuffer).
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
