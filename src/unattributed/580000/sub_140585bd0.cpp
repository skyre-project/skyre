// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor owning the array, forwards size/capacity to ReserveSlot)
// Thunk: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 (array alloc/grow).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140585bd0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = arr;  // functor carries the array as its owner
        return BSTArrayBase_AddUninitialized(&arr->size,
                                             &functor,
                                             arr->capacity, 4);
    } catch (...) {
        throw;
    }
}
