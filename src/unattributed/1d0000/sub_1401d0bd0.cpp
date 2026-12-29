// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor on a1 and forwards a1+0x10 and capacity to ReserveSlot)
// sub_1401d0bd0: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20(a1+0x10, &functor, *(u32*)(a1+8), 0xC)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};
}

extern "C" long long sub_1401d0bd0(clib::BSTArray<void>* arrayObj /* src: GUESS (medium) */) {
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack functor passed to the array allocator
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arrayObj;
        return BSTArrayBase_AddUninitialized(&arrayObj->size, &allocFunctor,
                                             arrayObj->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
