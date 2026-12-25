// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a BSTArrayAllocatorFunctor on the stack, passes the array's size and capacity to the named Re)
// sub_141250590: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array grow helper).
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
    char* owner;
};
}

extern "C" unsigned sub_141250590(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        ArrayFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        // size field sits at +0x10, passed by address to the grow helper
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
