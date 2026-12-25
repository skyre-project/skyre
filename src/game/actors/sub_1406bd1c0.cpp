// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (builds a stack allocator functor, passes this->capacity to BSTArrayBase::ReserveSlot-style callee)
// sub_1406bd1c0: build a stack allocator functor {vtbl, this} and call sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406bd1c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    struct F {
        void** vt;
        char* self;
    } functor;  // src: GUESS (medium) stack allocator functor
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
