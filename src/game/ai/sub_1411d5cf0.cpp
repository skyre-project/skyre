// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds a heap allocator functor, forwards arr+0x10 and capacity with elem size 8 to ReserveSlot)
// Thunk: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 (elem size 8).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1411d5cf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor heapAlloc((void*)arr);  // functor carries the array as owner (src: GUESS (low))
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &heapAlloc,  // src: GUESS (low)
                                             arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
