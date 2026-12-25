// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on array at +0x10 with capacity at +8, element size 8)
// sub_1403df400: builds a BSTArrayAllocatorFunctor on stack (vtbl 0x1417e16e8, self=a1) and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FnObj {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_1403df400(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FnObj f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
