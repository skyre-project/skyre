// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor on the stack and forwards array capacity to the named ReserveSlot ca)
// sub_140769ec0: build a BSTArray heap-allocator functor on the stack and call sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
    char pad[0x10];
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140769ec0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal functor;  // src: GUESS (medium) allocator functor passed by address
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = (char*)array;
    // size field sits at +0x10; the functor is handed to ReserveSlot by address
    return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
}
