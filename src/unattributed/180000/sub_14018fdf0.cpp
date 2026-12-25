// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards arr+0x10 and capacity to BSTArrayBase::ReserveSlot)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on this+0x10 with capacity this+8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14018fdf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        FunctorObj f;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 4);
    } catch (...) {
        throw;
    }
}
