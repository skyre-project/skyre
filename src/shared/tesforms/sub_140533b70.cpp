// name: BSTArray_ReserveSlot  // src: GUESS (confidence: medium) (thunk forwards array+0x10 and capacity to BSTArrayBase::ReserveSlot with allocator functor)
// Thunk: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20(a1+0x10, &functor, a1->cap, 0x28).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFrame {
    void* vt;
    char* self;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140533b70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFrame allocFrame;  // src: GUESS (medium)
        // Allocator vtable and owner pointer; the callee reads them through the functor.
        allocFrame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFrame.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFrame, array->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
