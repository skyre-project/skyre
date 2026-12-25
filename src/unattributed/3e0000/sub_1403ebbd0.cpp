// name: ReserveArrayAtOffset10  // src: GUESS (confidence: low) (builds stack allocator functor, forwards a1+0x10 array and capacity to BSTArrayBase::ReserveSlot)
// sub_1403ebbd0: reserve BSTArray<8-byte> at a1+0x10 via stack BSTArrayAllocatorFunctor (vtable DAT_1417e16e8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct LocalFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1403ebbd0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    LocalFunctor allocFunctor;  // src: GUESS (medium) stack allocator functor
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
