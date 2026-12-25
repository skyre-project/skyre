// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor owned by array, forwards capacity and element size to ReserveSlot)
// sub_14017e3d0: builds a stack BSTArrayAllocatorFunctor and forwards this+0x10 / this+8 / 4 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct HeapFunctorLocal {
    void* vt;
    void* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14017e3d0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    HeapFunctorLocal allocFunctor;  // src: GUESS (medium) stack allocator functor
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 4);
    } catch (...) {
        throw;
    }
}
