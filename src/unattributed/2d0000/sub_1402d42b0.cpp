// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (wraps sub_140ce0a20 with allocator functor, passing owner+0x10 capacity and owner+0x18 storage)
// sub_1402d42b0: builds a scrap-array allocator functor (owner=a1) and calls sub_140ce0a20(a1+0x18, &f, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" __int64 sub_1402d42b0(clib::BSScrapArray<void>* owner /* src: GUESS (high) (comment says owner=a1) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (low) (allocator functor passed by address to the callee)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = owner;
        return BSTArrayBase_AddUninitialized(&owner->size, &f, owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
