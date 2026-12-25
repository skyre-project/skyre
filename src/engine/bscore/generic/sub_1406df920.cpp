// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over the array and forwards capacity to BSTArrayBase::ReserveSlot)
// sub_1406df920: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    char pad[0x10];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1406df920(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = (char*)arr;
    return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 0x18);
}
