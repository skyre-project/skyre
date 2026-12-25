// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 and capacity to BSTArrayBase::ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with this+0x10, this->cap(+8), 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct AllocFunctorFrame {
    void** vtbl;  // src: GUESS (medium)
    char* array;  // src: GUESS (medium)
};
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1402d40b0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorFrame functor;  // src: GUESS (high)
        functor.vtbl = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.array = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
