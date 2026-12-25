// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards to BSTArrayBase::ReserveSlot with capacity and element)
// sub_140636bc0: build stack BSTArrayAllocatorFunctor{vtbl,a1}, call sub_140ce0a20(a1+0x10, &f, a1->cap, 0xC)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140636bc0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) stack functor passed to ReserveSlot
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size,
                                             &f,
                                             array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
