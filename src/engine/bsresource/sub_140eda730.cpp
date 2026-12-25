// name: BSResource::Stream::~Stream  // src: GUESS (confidence: low) (releases first-qword pointer, zeroes +0x10, tears down member at +0x10, then base teardown; destruct)
// sub_140eda730: if (*a1) { ed0(a1); a1->+0x10 = 0; } ca0(a1+0x10); f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// self: pointer-holding object; first qword is checked before teardown
extern "C" void sub_140eda730(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
