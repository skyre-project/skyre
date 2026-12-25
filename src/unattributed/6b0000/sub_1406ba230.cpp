// name: ReleaseArrayAndTail  // src: GUESS (confidence: low) (frees arr->data if set, zeroes size, clears member at +0x10, then tail-calls sub_140ce0f30)
// sub_1406ba230: if *(a1) is set, release it, zero a1+0x10 and clear it; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1406ba230(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0(&arr->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&arr->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
}
