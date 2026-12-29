// name: BSTArray_ReleaseAndReset  // src: GUESS (confidence: low) (frees items owner only if data is non-null, zeroes items+0x10, then runs cleanup calls)
// sub_140768780: conditional release of items owner, zero items+0x10, then nullsub on items+0x10 and final cleanup on items.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140768780(clib::BSTArray<void>* items /* src: GUESS (high) */) {
    try {
        char* slot;  // src: GUESS (medium) address of the field at items+0x10
        if (items->data) {
            BSTArrayHeapAllocator_Deallocate(items);
            slot = (char*)items + 0x10;
            *(int*)slot = 0;
        } else {
            slot = (char*)items + 0x10;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
