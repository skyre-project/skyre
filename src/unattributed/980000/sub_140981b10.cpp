// name: BSTArrayBase::ReleaseElementsAndFree  // src: GUESS (confidence: low) (decrements refcount at +0x18 per element, frees buffer, zeroes count at +0x10; called from a destruc)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140981b10_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981b10_elem {
    char* unk00;  // 00
    unsigned char _pad_8[0x10];
    int refCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140981b10_elem) == 0x20, "Struct_140981b10_elem layout");
}
// sub_140981b10: release refcounted array elements at a1[0] (count at +0x10), free buffer, zero count, finalize.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140981b10(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    void** elems = (void**)holder->data;  // src: GUESS (medium)
    unsigned int* count = &holder->size;  // src: GUESS (medium)
    if (elems) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (medium)
            do {
                Struct_140981b10_elem* elem = (Struct_140981b10_elem*)*elems;  // src: GUESS (medium)
                // Drop one reference; the last owner runs the element's destructor (vtbl slot 0).
                if (elem && _InterlockedExchangeAdd((volatile long*)&elem->refCount, -1) == 1)
                    ((PolymorphicObject*)elem)->DeletingDtor(1);
                ++elems;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(holder);
}
