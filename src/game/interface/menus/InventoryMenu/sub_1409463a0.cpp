// name: InventoryMenu::ItemArray::~ItemArray  // src: GUESS (confidence: low) (frees the BSTArray at offset 0, tears down a member at +0x10, then tail-calls a shared cleanup on th)
// sub_1409463a0: if *(a1) release holder at a1 and zero a1+0x10, then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1409463a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
