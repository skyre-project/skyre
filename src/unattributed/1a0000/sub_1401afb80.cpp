// name: TESObjectCELL_ReleaseHeldData  // src: GUESS (confidence: low) (frees the held array if set, resets its count, then calls two helpers and tail-jumps the base)
// sub_1401afb80: if *(a1) is set, call sub_140ce0ed0(a1), zero the dword at a1+0x10; then call sub_140ce0ca0(a1+0x10) and tail-jump sub_140ce0f30(a1).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1401afb80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Release the held data first, then reset the count before the tail call.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
