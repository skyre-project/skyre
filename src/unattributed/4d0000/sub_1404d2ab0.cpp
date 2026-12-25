// name: ReleaseArrayAndDestroyMember  // src: GUESS (confidence: low) (frees BSTArray at offset 0 if allocated, zeroes count, destroys subobject at +0x10, then tail-calls )
// sub_1404d2ab0: conditional holder release + zero +0x10 + tail-call sub_140ce0f30(this)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1404d2ab0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;  // clear count, keep capacity
            BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
