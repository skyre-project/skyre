// name: bhkPoseArray::Reset  // src: GUESS (confidence: low) (conditionally releases holder pointer, zeroes +0x10 field, then runs two cleanup calls)
// sub_1410c2d00: conditional holder release, zero a1+0x10, then two cleanup calls.
#include "types/bhkPoseArray.h"

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1410c2d00(bhkPoseArray* self /* src: GUESS (high) */) noexcept {
    try {
        if ((*(void**)self)) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->numBones = 0;  // same 32-bit zero store as the original +0x10 write
        }
        BSTArrayBase_dtor_e0ca0(&self->numBones);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
