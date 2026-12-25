// name: BSTArrayBase::ReserveHeap  // src: GUESS (confidence: medium) (wraps ReserveSlot, passes this+0x10 storage, this+8 capacity, heap allocator functor)
// BSTArray-style helper: calls sub_140ce0a20 with this+0x10 storage, this+8 capacity, heap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14109e900(clib::BSTArray<void>* self) {
    struct Holder {
        void* vtbl;  // src: GUESS (medium) allocator functor vtable from DAT_1417e16e8
        char* array;  // src: GUESS (medium) the BSTArray being operated on
    };
    Holder allocFunctor;  // src: GUESS (medium) functor passed as the allocator argument
    allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.array = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
