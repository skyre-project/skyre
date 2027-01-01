// name: BSResource::Stream::~Stream  // src: GUESS (confidence: low) (scalar-deleting dtor shape: destroythis,1, member dtor at +0x10, then delete; owning class name is a)
// sub_14042a6c0: dtor thunk; destroy(this,1), member dtor at +0x10, then sub_140ce0f30(this)
#include "types/_nested.h"
extern "C" void BSTArray_FffTriDiffMorphS_BSTArrayHeapAllocator_Clear(void* arr, unsigned char destroy);  // 14042c4a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14042a6c0(clib::BSTArray<void>* self) noexcept {
    try {
        BSTArray_FffTriDiffMorphS_BSTArrayHeapAllocator_Clear(self, 1);
        BSTArrayBase_dtor_e0ca0(&self->size);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
