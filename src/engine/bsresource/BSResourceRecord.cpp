// BSResourceRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceRecord.h
#include "types/BSResourceRecord.h"
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);

// sub_140ed0310  name: BSResourceRecord::~BSResourceRecord  // src: GUESS (confidence: medium) (destructor tears down a BSTArray at +0, runs member dtor at +0x10, then base dtor)
// sub_140ed0310 -- BSResource record "A" dtor (one of three identical per-group instances): if the pointer at +0 is set, runs
// sub_140ce0ed0 on it and zeroes the count at +0x10; then the (empty) member dtor sub_140ce0ca0(+0x10) and the base-at-+0
// dtor sub_140ce0f30 (tail call, modelled as a scope guard).
void BSResourceRecord::Destruct_140ed0310() {
    SKD_FN(140ed0310);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    if (self->data) {
        try {
            BSTArrayHeapAllocator_Deallocate(self);
        } catch (...) { throw; }
        self->size = 0;
        try {
            BSTArrayBase_dtor_e0ca0(&self->size);
        } catch (...) { throw; }
        BSTArrayHeapAllocator_dtor(self);
    } else {
        try {
            BSTArrayBase_dtor_e0ca0(&self->size);
        } catch (...) { throw; }
        BSTArrayHeapAllocator_dtor(self);
    }
}
