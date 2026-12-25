// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor over the array and forwards its capacity to the ReserveSlot callee)
// sub_14071d3f0: builds a stack BSTArrayHeapAllocator functor and forwards array (this+0x10, cap this+8, elem size 8) to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void** vt;
    void* self;
};
}

extern "C" unsigned long long sub_14071d3f0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
