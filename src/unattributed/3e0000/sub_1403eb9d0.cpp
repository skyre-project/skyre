// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor on the stack and forwards to ReserveSlot with the array's capacity, )
// sub_1403eb9d0: builds a stack BSTArrayHeapAllocator functor and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 4).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctorStack {
    void* vt;
    void* arr;
};
}
extern "C" unsigned sub_1403eb9d0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFunctorStack allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.arr = array;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 4);
    } catch (...) {
        throw;
    }
}
