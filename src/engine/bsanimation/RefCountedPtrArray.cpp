// RefCountedPtrArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefCountedPtrArray.h
#include "types/RefCountedPtrArray.h"
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// 140ce0f30
namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() {}
};
}

// sub_140bc3980  name: RefCountedPtrArray::~RefCountedPtrArray  // src: GUESS (confidence: medium) (dtor releases tagged ptr elements)
// sub_140bc3980 -- dtor of a ref-counted-pointer array container (tagged ptrs, low bit cleared on release).
void RefCountedPtrArray::Destruct_140bc3980() {
    SKD_FN(140bc3980);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    unsigned long long* items = (unsigned long long*)self->data;  // src: GUESS (medium) (array base loaded from self+0)
    unsigned* count = &self->size;  // src: GUESS (medium) (element count stored at self+0x10)
    if (items) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) (loop counter over elements)
            do {
                *items &= ~1ULL;  // clear the tag bit to get the real pointer
                long long* obj = (long long*)*items;  // src: GUESS (medium) (refcounted object)
                if (obj) {
                    // release: drop refcount at obj+8, call vtable slot 0 when it hits zero
                    if (_InterlockedExchangeAdd((long*)(obj + 1), -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                }
                ++items;
                --remaining;
            } while (remaining);
        }
        // free the element buffer (BSTArrayBase::FreeBuffer), then reset the count
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(self);
}
