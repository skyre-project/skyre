// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, passes this+0x10 and capacity to ReserveSlot)
// sub_140603890: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20(this+0x10, &f, this->[+8], 0xC).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140603890(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    AllocFunctorObj allocFunctor;  // src: GUESS (medium) stack BSTArrayAllocatorFunctor
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
