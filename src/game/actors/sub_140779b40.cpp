// name: BSTArray_ReleaseAndDestroy  // src: GUESS (confidence: low) (frees data block if populated, zeroes size, calls two helpers then tail-calls on self)
// sub_140779b40: conditional teardown of a1 (holder/ptr at +0x10), then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140779b40(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Release the array's data block only when it is populated, then clear its size.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
