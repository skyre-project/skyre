// name: ReleaseSlotContents  // src: GUESS (confidence: low) (frees slot contents if non-null, zeroes count at +0x10, tears down subobject, then calls base cleanu)
// sub_1405226c0: if (*a1) { ed0(a1); a1->[0x10]=0; } ca0(a1+0x10); return f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1405226c0(clib::BSTArray<void>* slot /* src: GUESS (low) */) noexcept {
    try {
        // Only tear down the slot's contents when it is populated.
        if (slot->data) {
            BSTArrayHeapAllocator_Deallocate(slot);
            slot->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&slot->size);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(slot);
    } catch (...) {
        throw;
    }
}
