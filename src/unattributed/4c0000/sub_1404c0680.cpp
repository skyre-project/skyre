// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards capacity and size to BSTArrayBase::ReserveSlot)
// sub_1404c0680: builds a stack BSTArray allocator functor {vtbl, a1} and forwards to sub_140ce0a20(a1+0x10, functor, a1->cap, 12).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_1404c0680(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
