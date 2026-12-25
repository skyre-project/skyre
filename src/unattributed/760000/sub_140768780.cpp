// name: BSTArray_ReleaseAndReset  // src: GUESS (confidence: low) (frees a1 owner only if data is non-null, zeroes a1+0x10, then runs cleanup calls)
// sub_140768780: conditional release of a1 owner, zero a1+0x10, then nullsub on a1+0x10 and final cleanup on a1.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140768780(clib::BSTArray<void>* a1) {
    try {
        char* slot;  // src: GUESS (medium) address of the field at a1+0x10
        if (a1->data) {
            BSTArrayHeapAllocator_Deallocate(a1);
            slot = (char*)a1 + 0x10;
            *(int*)slot = 0;
        } else {
            slot = (char*)a1 + 0x10;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
