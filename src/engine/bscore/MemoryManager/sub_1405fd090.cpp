// name: BSTArrayBase::Grow  // src: GUESS (confidence: low) (builds allocator functor over array, forwards capacity and size field to ReserveSlot)
// sub_1405fd090: builds a stack BSTArrayAllocatorFunctor over a1 and forwards to sub_140ce0a20 with cap=*(a1+8), arg=0x38.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1405fd090(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // Stack functor wraps the array; the array's size field is passed at +0x10.
    AllocFunctor functor;  // src: GUESS (low)
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &functor,  // src: GUESS (low)
                                             array->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
