// name: FreeArrayAndDestroyInlineBuffer  // src: GUESS (confidence: low) (frees self->data via sub_140ce0ed0, zeroes size, then runs cleanup on inline storage at self+0x10 an)
#include "types/_nested.h"
struct Opaque_14055ed40_storage;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14055ed40(clib::BSTArray<void>* self /* src: GUESS (medium) */) noexcept {
    try {
        Opaque_14055ed40_storage* storage;  // src: GUESS (low) (address self+0x10, inline buffer)
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            storage = (Opaque_14055ed40_storage*)((char*)self + 0x10);
            self->size = 0;
        } else {
            storage = (Opaque_14055ed40_storage*)((char*)self + 0x10);
        }
        BSTArrayBase_dtor_e0ca0(storage);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
