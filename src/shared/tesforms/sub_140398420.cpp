// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor from the array and forwards to BSTArrayBase::ReserveSlot with capac)
// sub_140398420: build a stack BSTArray allocator functor {vtbl, owner} and tail-return sub_140ce0a20(a1+0x10, &f, *(a1+8), 8) under an EH state frame.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorTmp {
    void* vt;
    void* owner;
    ~AllocFunctorTmp() {}
};
}

extern "C" unsigned sub_140398420(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorTmp functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
