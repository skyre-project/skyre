// name: ReleaseReferencedArray  // src: GUESS (confidence: low) (loops over array calling hkReferencedObject::RemoveReference on each non-null slot, then resets coun)
// Releases each non-null pointer slot in the array at a1[0] (count at +0x10), resets it, then runs teardown helpers.
#include "types/_nested.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770: hkReferencedObject::RemoveReference
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1405513f0(clib::BSTArray<void>* refArray /* src: GUESS (low) */) {
    void** slot = (void**)refArray->data;  // src: GUESS (medium) first element of the pointer array
    unsigned* count = &refArray->size;  // src: GUESS (medium) element count at +0x10
    if (slot) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                if (*slot)
                    hkReferencedObject_RemoveReference((RefObj*)*slot);
                *slot++ = 0;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(refArray);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(refArray);
}
