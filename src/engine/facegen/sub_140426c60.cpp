// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array data+0x10 and capacity to ReserveSlot)
// sub_140426c60: builds BSTArrayAllocatorFunctor on stack {vtbl, a1} and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140426c60(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, (IAllocatorFunctor*)&allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
