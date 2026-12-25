// name: BSTArray_ReserveHeapSlots  // src: GUESS (confidence: medium) (builds heap-allocator functor over array, forwards capacity and 0x18 element size to ReserveSlot)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

// BSTArray allocator thunk: builds heap-allocator functor and forwards to sub_140ce0a20
extern "C" unsigned sub_1404d3c50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) functor passed to the allocator
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocFunctor, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
