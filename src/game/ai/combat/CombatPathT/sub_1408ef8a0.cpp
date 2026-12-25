// name: CombatPathT::ReserveArray  // src: GUESS (confidence: low) (builds a BSTArray allocator functor and forwards this+0x10 and capacity to ReserveSlot)
// sub_1408ef8a0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x20).
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_1408ef8a0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self};  // BSTArray allocator functor {vtable, array}  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
