// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (thin wrapper building a heap-allocator functor, forwarding a1+0x10 size and capacity to ReserveSlot)
// sub_140646e40: builds BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> on stack and calls sub_140ce0a20(a1+0x10, &f, *(a1+8), 8)
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140646e40(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (medium)  // heap-allocator functor passed to ReserveSlot
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &alloc, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
