// name: BSTArray::Compact  // src: GUESS (confidence: medium) (forwards the array's current capacity with allocator functor to ReserveSlot, so it reallocates in pl)
// sub_1407b1f70: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // src: GUESS (low)

extern "C" unsigned sub_1407b1f70(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // BSTArray allocator functor {vtable, array}, passed by address to the callee
        struct {
            void* vt;
            void* arr;
        } functor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)self + 0x10), &functor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
