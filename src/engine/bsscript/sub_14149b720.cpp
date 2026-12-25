// name: BSTArrayWrapper_ReserveSlot  // src: GUESS (confidence: low) (builds a stack allocator functor and forwards array fields to BSTArrayBase::ReserveSlot; owning clas)
// sub_14149b720: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with this+0x10 and this+8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    void* owner;
};
}

extern "C" long long sub_14149b720(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    Functor allocFunctor;  // src: GUESS (medium) stack allocator functor passed to sub_140ce0a20
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
