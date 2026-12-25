// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor for the array and forwards capacity to BSTArrayBase::ReserveSlot)
// sub_1406626a0: builds a BSTArrayHeapAllocator functor {vt, a1} and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (high) allocator vtable, from DAT_1417e16e8
    void* owner;  // src: GUESS (high) the array being allocated for
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_1406626a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
