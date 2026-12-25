// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passes the array's own capacity and the allocator functor)
// sub_140ed10c0: build BSTArrayHeapAllocator functor on stack, call sub_140ce0a20(&a1->+0x10, functor, a1->+8, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorGuard {
    void* pad;
    void* vt;
    void* self;
    ~FunctorGuard() {}
};
}

extern "C" unsigned sub_140ed10c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    FunctorGuard f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = array;
    return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                         &f.vt,
                                         array->capacity, 8u);
}
