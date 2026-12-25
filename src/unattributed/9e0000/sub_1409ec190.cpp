// name: ClearArrayAndRelease  // src: GUESS (confidence: low) (frees the array if data is set, zeroes count, runs a helper on +0x10, then tail-calls another helper)
// sub_1409ec190: if *(this) != 0 { ed0(this); this->[0x10]=0; ca0(&this->[0x10]); } else ca0(&this->[0x10]); return f30(this);
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1409ec190(clib::BSTArray<void>* self /* src: GUESS (high) */) {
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
