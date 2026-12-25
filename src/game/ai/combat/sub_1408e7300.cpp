// name: CombatGroup::Reset  // src: GUESS (confidence: low) (releases the BSTArray at offset 0, zeroes its size, then cleans the member at +0x10)
// sub_1408e7300: conditional release of this->holder, zero this+0x10, then tail-call sub_140ce0f30(this).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1408e7300(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
