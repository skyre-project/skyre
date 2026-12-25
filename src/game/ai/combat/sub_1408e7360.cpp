// name: CombatController::ResetTargetList  // src: GUESS (confidence: low) (conditionally clears a BSTArray at offset 0, then resets a sub-holder at +0x10 and tail-calls a clea)
// sub_1408e7360: conditional holder reset (if *a1 { ctor(a1); a1[0x10]=0 } ; ca0(a1+0x10)); tail-call f0(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1408e7360(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        // Free an owned buffer and clear the size; the +0x10 holder is reset on both paths.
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
