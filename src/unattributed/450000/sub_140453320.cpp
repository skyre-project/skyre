// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on a1, forwards a1+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_140453320: builds a 2-slot allocator functor {vtable, a1} and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 0x30).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_140453320(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor allocator;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator,
                                             array->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
