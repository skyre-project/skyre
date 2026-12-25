// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor over array, forwards capacity to BSTArrayBase::ReserveSlot)
// sub_14053d370: builds BSTArrayAllocatorFunctor on stack {vtbl, a1} and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_14053d370(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
