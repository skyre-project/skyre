// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds an allocator functor on arr and forwards arr+0x10, capacity, and 8 to ReserveSlot)
// sub_1405397f0: builds a stack BST allocator functor {vtbl, a1} and forwards a1+0x10 / *(a1+8) / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1405397f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) stack functor passed to sub_140ce0a20
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
