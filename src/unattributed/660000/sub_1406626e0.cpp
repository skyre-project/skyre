// name: BSTArray_Reserve  // src: GUESS (confidence: low) (builds allocator functor on stack, forwards array fields at +8/+0x10 to BSTArrayBase::ReserveSlot)
// sub_1406626e0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10 / [a1+8] / 0x10 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" __int64 sub_1406626e0(s64 array /* src: GUESS (medium) */) {
    try {
        clib::BSTArray<void>* self = (clib::BSTArray<void>*)array;  // src: GUESS (medium)
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)self;
        // Array header: capacity at +8, data/size block at +0x10.
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
