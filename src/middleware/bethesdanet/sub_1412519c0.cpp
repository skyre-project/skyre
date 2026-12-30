// name: BSTArray<MovementSampleTrail::Sample>::AddUninitialized  // src: GUESS (confidence: high) (builds BSTArrayAllocatorFunctor on stack and calls BSTArrayBase::AddUninitialized(a1+0x10, &f, a1->cap, 0x34))
// sub_1412519c0: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 0x34)
#include "global_names.h"  // global names

namespace {
// Struct_1412519c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412519c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412519c0_a1) == 0x14, "Struct_1412519c0_a1 layout");
}
struct IAllocatorFunctor;
namespace {
struct AllocFunctorHome {
    void** vt;
    void* arr;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned sub_1412519c0(Struct_1412519c0_a1* bstArray /* src: GUESS (medium) */) {
    try {
        AllocFunctorHome f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = bstArray;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&bstArray->size, (IAllocatorFunctor*)&f,
                                             bstArray->capacity, 0x34u);
    } catch (...) {
        throw;
    }
}
