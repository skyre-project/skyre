// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor, forwards array header and capacity to ReserveSlot callee)
// sub_140804f00: build BSTArrayAllocatorFunctor {vtbl, a1} on stack and call sub_140ce0a20(a1+0x10, &f, *(u32*)(a1+8), 0x10) under an EH scope.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    void* self;  // src: GUESS (medium) array pointer captured by the functor
};
}

extern "C" unsigned sub_140804f00(clib::BSTArray<void>* arr /* src: GUESS (medium) array whose header is updated */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) stack functor passed to the allocator
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = arr;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10), &f, arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
