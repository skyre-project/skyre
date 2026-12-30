// name: BSTArray::AddUninitialized<0x20>_14127a7f0  // src: GUESS (confidence: high) (builds a stack BSTArrayAllocatorFunctor {vtbl, owner=a1} and calls BSTArrayBase::AddUninitialized(a1+0x10, &f, *(a1+8), 0x20))
// sub_14127a7f0: builds a stack BSTArrayAllocatorFunctor {vtbl, owner=a1} and calls sub_140ce0a20(a1+0x10, &f, *(a1+8), 0x20).
#include "global_names.h"  // global names

namespace {
// Struct_14127a7f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127a7f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14127a7f0_a1) == 0x18, "Struct_14127a7f0_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14127a7f0(Struct_14127a7f0_a1* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized((unsigned*)&self->size, (IAllocatorFunctor*)&f, self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
