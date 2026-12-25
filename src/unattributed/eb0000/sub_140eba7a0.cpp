// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor around the array and forwards size/capacity to BSTArrayBase::ReserveSlot)
// sub_140eba7a0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (BSTArray grow/alloc thunk)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140eba7a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocator,
                                             arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
