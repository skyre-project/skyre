// name: BSScript::Object::~Object  // src: GUESS (confidence: low) (releases holder at self, zeroes +0x10, destroys member, then finalizes self; destructor shape)
// sub_14149b490: conditional release of self's holder, clear +0x10, then tail-call finalizer on self.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14149b490(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
