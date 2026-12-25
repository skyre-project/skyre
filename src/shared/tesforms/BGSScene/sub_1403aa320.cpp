// name: BGSScene::~BGSScene  // src: GUESS (confidence: low) (releases the member at +0; clears size; destroys sub-object at +0x10; tail-calls base cleanup)
// sub_1403aa320: if *(void**)a1 non-null, release via sub_140ce0ed0, zero a1+0x10 (dword); then sub_140ce0ca0(a1+0x10) and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1403aa320(clib::BSTArray<void>* array /* src: GUESS (low) */) {
    try {
        if (array->data) {
            // free the array buffer, then reset the size field
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0(&array->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&array->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
