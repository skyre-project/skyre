// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on arr, passes arr->capacity to ReserveSlot, returns its result)
// Calls sub_140ce0a20 with an allocator functor (vtable DAT_1417e16e8, owner a1), cap=a1->[+8], arg=8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_14038ee40(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // allocator functor handed to ReserveSlot; owner is the array being reserved
        AllocFunctor f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
