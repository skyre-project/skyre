// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, passes size/capacity to ReserveSlot wrapper)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrayFunctor {
    void* vt;
    void* owner;
    char pad[0x8];
};
}

// BSTArray functor init + call (sub_1402f9cf0)
extern "C" unsigned sub_1402f9cf0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        ArrayFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
