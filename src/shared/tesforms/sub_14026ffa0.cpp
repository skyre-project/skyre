// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a local allocator functor over the array, then forwards array+0x10 and capacity to ReserveSlo)
// sub_14026ffa0: builds a local BSTArrayAllocatorFunctor and forwards this+0x10 / this+8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;  // src: GUESS (medium)
    void* arr;  // +8: the array the allocator grows // src: GUESS (medium)
};
}

extern "C" unsigned sub_14026ffa0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
