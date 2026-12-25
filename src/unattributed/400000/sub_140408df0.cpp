// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards capacity at +8 to BSTArrayBase::ReserveSlot)
// sub_140408df0: build BSTArrayAllocatorFunctor on stack and call array alloc helper for this+0x10 (cap at +8, arg 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}

extern "C" unsigned long long sub_140408df0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFn f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
