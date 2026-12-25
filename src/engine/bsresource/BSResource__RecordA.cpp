// BSResource__RecordA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__RecordA.h
#include "types/BSResource__RecordA.h"
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);

// sub_1401ae860  name: BSResource::RecordA::~RecordA  // src: GUESS (confidence: medium) (dtor shape, cloned from sub_140ed02b0)
// sub_1401ae860: cloned from sub_140ed02b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401ae860 -- BSResource record "A" dtor (one of three identical per-group instances): if the pointer at +0 is set, runs
// sub_140ce0ed0 on it and zeroes the count at +0x10; then the (empty) member dtor sub_140ce0ca0(+0x10) and the base-at-+0
// dtor sub_140ce0f30 (tail call, modelled as a scope guard).
void BSResource__RecordA::Destruct_1401ae860() {
    SKD_FN(1401ae860);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    if (self->data) {
        // release the element storage before clearing the count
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

// sub_140ed02b0  name: BSResource::RecordA::~RecordA  // src: GUESS (confidence: medium) (destructor body: conditional array free, zeroes count, member and base dtors; caller names RecordA d)
// sub_140ed02b0 -- BSResource record "A" dtor (one of three identical per-group instances): if the pointer at +0 is set, runs
// sub_140ce0ed0 on it and zeroes the count at +0x10; then the (empty) member dtor sub_140ce0ca0(+0x10) and the base-at-+0
// dtor sub_140ce0f30 (tail call, modelled as a scope guard).
void BSResource__RecordA::Destruct_140ed02b0() {
    SKD_FN(140ed02b0);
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
