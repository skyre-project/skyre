// name: ReleaseSlotAndReset  // src: GUESS (confidence: low) (releases *slot if set, zeroes slot+0x10, resets sub-object at +0x10, tail-calls a base routine; no c)
// sub_1401af280: if *(a1) is set, release it via sub_140ce0ed0 and zero a1+0x10; then reset a1+0x10 and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401af280(clib::BSTArray<void>* slot /* src: GUESS (medium) */) {
    try {
        if (slot->data) {
            BSTArrayHeapAllocator_Deallocate(slot);
            slot->size = 0;
            BSTArrayBase_dtor_e0ca0(&slot->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&slot->size);
        }
        return BSTArrayHeapAllocator_dtor(slot);
    } catch (...) {
        throw;
    }
}
