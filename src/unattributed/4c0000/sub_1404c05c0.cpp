// name: BSTArray::ReserveCurrentCapacity  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on the array's own capacity with a stack allocator functor)
// sub_1404c05c0: builds BSTArrayAllocatorFunctor {vtbl, this} on stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1404c05c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    // Stack allocator functor: vtable pointer followed by the array it serves.
    struct {
        void* vt;
        clib::BSTArray<void>* self;  // src: GUESS (medium) (array the functor reallocates for)
    } functor;  // src: GUESS (medium) (stack functor passed as allocator)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
