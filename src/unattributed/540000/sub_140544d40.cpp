// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds a stack allocator functor and calls ReserveSlot with the array's own capacity)
// sub_140544d40: cloned from sub_1401123a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140544d40: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x10).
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
extern "C" unsigned sub_140544d40(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        FunctorLocal functor;  // src: GUESS (high) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &functor,
                                             arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
