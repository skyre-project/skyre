// name: BSTArray::AddUninitialized_14091eb80  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091eb80: builds a stack BSTArrayHeapAllocator functor and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "global_names.h"  // global names

namespace {
// Struct_14091eb80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091eb80_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091eb80_a1) == 0x18, "Struct_14091eb80_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14091eb80(Struct_14091eb80_a1* holder /* src: GUESS (high) */) {
    try {
        AllocFunctorObj f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = holder;
        return BSTArrayBase_AddUninitialized((unsigned*)&holder->count, (IAllocatorFunctor*)&f,
                                             holder->capacity, 8);
    } catch (...) {
        throw;
    }
}
