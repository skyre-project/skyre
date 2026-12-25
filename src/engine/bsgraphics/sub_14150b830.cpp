// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor over the array and forwards capacity and requested size to the grow )
// BSTArray allocator thunk: builds a BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> {vtable, this} on the stack and
// forwards this+0x10, &functor, this->capacity(+8), a2, 8 to sub_140ce0c10.  The functor's second field is the array
// the heap allocator writes the new data pointer / capacity into -- it must be set (retail stores it at rsp+0x40).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct HeapAllocFunctor {
    void* vtbl;
    void* arr;
};
}

extern "C" char sub_14150b830(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int req /* src: GUESS (medium) */) {
    try {
        HeapAllocFunctor functor;  // src: GUESS (medium) (stack functor passed to the grow routine)
        functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arr;
        return BSTArrayBase_SetAllocSize(&arr->size, &functor,
                                         arr->capacity, req, 8);
    } catch (...) {
        throw;
    }
}
