// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over the array and forwards capacity to BSTArrayBase::ReserveSlot)
// sub_140983a70: BSTArray allocator-functor thunk; calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    __int64 self;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140983a70(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (__int64)arr;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10), &functor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
