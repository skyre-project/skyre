// name: BSTArray_Reset  // src: GUESS (confidence: low) (frees array storage if data is set, zeroes the count, resets an embedded member at +0x10, then tail-)
// sub_1409042a0: if *(void**)self is set, release via sub_140ce0ed0, zero the dword at +0x10, then run sub_140ce0ca0 on +0x10; tail-calls sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1409042a0(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            // Clear the element count after the storage is released.
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
