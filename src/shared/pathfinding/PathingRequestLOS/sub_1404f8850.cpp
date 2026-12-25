// name: BSTArray::ReserveSlot  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing capacity at +8, size at +0x10 and element size 0xC)
// sub_1404f8850: returns sub_140ce0a20(a1+0x10, &BSTArrayHeapAllocator functor, *(u32*)(a1+8), 0xC)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorSlot {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1404f8850(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorSlot f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
