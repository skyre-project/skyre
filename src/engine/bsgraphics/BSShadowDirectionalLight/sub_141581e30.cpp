// name: BSShadowDirectionalLight::~BSShadowDirectionalLight  // src: GUESS (confidence: low) (releases array holder, then destroys member at +0x10, then tail-calls a base-style cleanup on self)
// Conditional holder reset: if *a1 set, release via ed0 and zero a1+0x10; then ca0(a1+0x10) and tail-call f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141581e30(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            // free the buffer, then mark the array empty
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
