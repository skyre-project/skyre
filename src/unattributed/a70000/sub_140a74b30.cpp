// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards capacity to BSTArrayBase::ReserveSlot)
// BSTArray allocator-functor call: sub_140ce0a20(a1+0x10, &functor, a1->cap, 0x80)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void* vt;
    void* self;
    ~AllocFunctorObj() {}
};
}

extern "C" unsigned sub_140a74b30(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj functor;  // src: GUESS (low)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 0x80);
    } catch (...) {
        throw;
    }
}
