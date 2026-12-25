// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a BSTArrayHeapAllocator functor, passes self+0x10 and capacity to ReserveSlot with element si)
// Builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(self+0x10, &frame, self->capacity, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFrame {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14052f3c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFrame frame;  // src: GUESS (medium)
        frame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        frame.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &frame, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
