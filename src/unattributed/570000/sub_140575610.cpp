// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (calls a dtor body with flag=1, destroys member at +0x10, then tail-calls a final cleanup on self; cl)
// sub_140575610: dtor-style thunk; calls sub_140575cd0(this,1), member dtor at +0x10, tail-jumps sub_140ce0f30(this)
#include "types/_nested.h"
extern "C" void ClearSmartPointerArray(char* self, bool flag);  // 140575cd0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_140575610(clib::BSTArray<void>* self /* src: GUESS (high) */, bool flag /* src: GUESS (medium) */) noexcept {
    try {
        ClearSmartPointerArray((char*)self, true);
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
