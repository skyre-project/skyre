// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 and capacity to ReserveSlot with element size )
// sub_14018fdb0: builds a stack BSTArrayAllocatorFunctor {vtbl, this} and calls sub_140ce0a20(this+0x10, &f, this->+8, 12).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorFrame {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14018fdb0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorFrame frame;  // src: GUESS (medium)
        frame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        frame.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &frame,
                                             self->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
