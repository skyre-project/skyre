// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor from arr, forwards arr capacity and element size to ReserveSlot)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorTmp {
    void** vt;
    void* self;
};
}

// sub_14018fcf0: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
extern "C" unsigned sub_14018fcf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorTmp allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocFunctor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
