// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, calls ReserveSlot with this+0x10 and capacity)
// sub_1402d4230: cloned from sub_1401123a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402d4230: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct FunctorLocal {
    void* vt;
    void* self;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_1402d4230(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        FunctorLocal functor;  // src: GUESS (high)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
