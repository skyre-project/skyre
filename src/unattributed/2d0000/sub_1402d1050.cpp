// name: ReleaseRefArrayContents  // src: GUESS (confidence: medium) (loops over slots calling hkReferencedObject::RemoveReference, zeroes each, resets count at +0x10, th)
// sub_1402d1050: cloned from sub_1405513f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Releases each non-null pointer slot in the array at a1[0] (count at +0x10), resets it, then runs teardown helpers.
#include "types/_nested.h"
struct RefObj;
// hkReferencedObject::RemoveReference
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1402d1050(clib::BSTArray<void>* container /* src: GUESS (medium) */) {
    void** slots = (void**)container->data;  // src: GUESS (medium)
    unsigned* slotCount = &container->size;  // src: GUESS (medium)
    if (slots) {
        if (*slotCount) {
            unsigned long long remaining = *slotCount;  // src: GUESS (low)
            do {
                // release each held reference before clearing the slot
                if (*slots)
                    hkReferencedObject_RemoveReference((RefObj*)*slots);
                *slots++ = 0;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(container);
        *slotCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(slotCount);
    BSTArrayHeapAllocator_dtor(container);
}
