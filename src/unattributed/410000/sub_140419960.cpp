// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (wraps ReserveSlot with a stack allocator functor over the array's size and capacity fields)
// sub_140419960: forwards this+0x10 / this->cap to sub_140ce0a20 with a stack BSTArrayAllocatorFunctor (size 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct LocalFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" long long sub_140419960(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        LocalFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
