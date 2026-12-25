// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds allocator functor over the array, forwards array+0x10 and capacity to ReserveSlot with fixed )
// sub_140988fc0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10 / a1+8 to sub_140ce0a20 with cap-arg 0x10.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctorObj {
    void* vt;
    void* arr;
};
}
extern "C" unsigned sub_140988fc0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorObj functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = array;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
