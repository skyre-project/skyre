// name: BSTArray::Reserve  // src: GUESS (confidence: low) (thin wrapper builds heap allocator functor over array, forwards capacity to ReserveSlot with element)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> call over (arr+0x10, arr+8 capacity, 8)
extern "C" unsigned sub_14061b230(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (high)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
