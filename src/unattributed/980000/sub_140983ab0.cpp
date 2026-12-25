// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor, forwards array+0x10 and capacity to ReserveSlot with element size 0x)
// sub_140983ab0: builds a BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0x10, &f, [a1+8], 0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140983ab0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) stack allocator functor
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator,
                                             array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
