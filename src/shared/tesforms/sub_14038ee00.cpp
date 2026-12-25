// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array capacity and 8 to BSTArrayBase::ReserveSlot)
// sub_14038ee00: builds a BSTArrayAllocatorFunctor {vt, owner} on the stack and forwards to sub_140ce0a20(&a1->+0x10, functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* self;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_14038ee00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)array;  // functor owner is the array itself
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
