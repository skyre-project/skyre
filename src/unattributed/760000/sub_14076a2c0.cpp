// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor on stack, calls ReserveSlot on this+0x10 with stored capacity)
// sub_14076a2c0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 on this+0x10 with capacity this[+8].
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_14076a2c0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    struct Functor {
        void** vt;
        char* self;
    };
    Functor f;  // src: GUESS (low) (allocator functor passed to ReserveSlot)
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
