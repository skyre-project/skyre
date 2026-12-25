// name: EventGroupRecord::~EventGroupRecord  // src: GUESS (confidence: low) (releases array buffer at +0 when set, clears count, then runs member and base dtors)
// sub_1407b14d0: cloned from sub_140ed02b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407b14d0 -- BSResource record "A" dtor (one of three identical per-group instances): if the pointer at +0 is set, runs
// sub_140ce0ed0 on it and zeroes the count at +0x10; then the (empty) member dtor sub_140ce0ca0(+0x10) and the base-at-+0
// dtor sub_140ce0f30 (tail call, modelled as a scope guard).
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void sub_1407b14d0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    // Dtor: release the element buffer only when one is held, then clear the count.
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
