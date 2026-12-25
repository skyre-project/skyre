// name: PathingTaskData::ReserveEntries  // src: GUESS (confidence: low) (builds allocator functor on stack and forwards to ReserveSlot with element size 8 and capacity field)
// sub_1411f7a60: builds a BSTArrayAllocatorFunctor {vt, a1} on the stack and forwards to sub_140ce0a20(&a1->+0x10, &functor, a1->+8, 8).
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
};
}

extern "C" unsigned sub_1411f7a60(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctorObj functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = arr;
    try {
        // Allocator functor is passed by address; the call may reallocate the array.
        unsigned reserveResult = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);  // src: GUESS (low)
        return reserveResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
