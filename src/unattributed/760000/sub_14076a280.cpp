// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (builds allocator functor, passes size field and current capacity to BSTArrayBase::ReserveSlot-like c)
// sub_14076a280: build BSTArrayAllocatorFunctor on stack and forward to array reserve with cap=a1->+8, arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
};

}  // namespace
extern "C" unsigned sub_14076a280(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
