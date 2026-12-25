// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, passes array data at +0x10, capacity at +8, element size 8 to ReserveSlot)
// sub_140650640: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array (cap at +8, data at +0x10) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140650640(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium) stack allocator functor
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = (char*)arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
