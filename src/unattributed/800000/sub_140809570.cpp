// name: BSTArrayBase::GrowCapacity  // src: GUESS (confidence: medium) (builds heap allocator functor over the array, then calls ReserveSlot with capacity and element size )
// sub_140809570: builds a BSTArray heap-allocator functor and calls sub_140ce0a20(&a1->+0x10, alloc, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
// BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" __int64 sub_140809570(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
