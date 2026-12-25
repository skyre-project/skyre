// name: BSTArray::ReserveWithHeapAllocator  // src: GUESS (confidence: medium) (builds heap allocator functor on stack, forwards array's capacity and data slot at +0x10 to ReserveS)
// sub_1410c2540: builds BSTArrayHeapAllocator functor on stack and forwards array init to sub_140ce0a20(this+0x10, functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrayFunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1410c2540(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        ArrayFunctorLocal allocFunctor;  // src: GUESS (medium) (heap allocator functor on stack)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &allocFunctor,
                                             array->capacity,
                                             8u);
    } catch (...) {
        throw;
    }
}
