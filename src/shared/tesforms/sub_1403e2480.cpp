// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes self's capacity and 8-byte element size with allocator funct)
// sub_1403e2480: builds a stack BSTArrayAllocatorFunctor {vtbl, self} and calls sub_140ce0a20(self+0x10, &f, self->u32[+8], 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* owner;  // src: GUESS (medium)
};
}

extern "C" long long sub_1403e2480(clib::BSTArray<void>* self) {
    Functor f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
