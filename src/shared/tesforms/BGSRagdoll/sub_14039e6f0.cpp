// name: BGSRagdoll::Destroy  // src: GUESS (confidence: low) (frees array buffer, tears down sub-object at +0x10, then tail-calls a free-style routine on self)
// sub_14039e6f0: null-check *a1, optionally release via ce0ed0, zero a1+0x10, call ce0ca0 on it, then tail-call ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14039e6f0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            // Buffer is released, so the element count is reset to zero.
            array->size = 0;
            BSTArrayBase_dtor_e0ca0(&array->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&array->size);
        }
        return ((long long (*)(char*))BSTArrayHeapAllocator_dtor)((char*)array);
    } catch (...) {
        throw;
    }
}
