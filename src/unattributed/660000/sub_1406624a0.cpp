// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor over array, forwards capacity and size pointer to ReserveSlot)
// Builds a stack BSTArrayAllocatorFunctor over a1 and forwards to sub_140ce0a20(a1+0x10, ...).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct FunctorLocal {
    void* vt;
    char* self;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406624a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorLocal functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
