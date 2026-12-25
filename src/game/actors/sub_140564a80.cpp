// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps the allocator functor around the array and forwards capacity to ReserveSlot with 8-byte elemen)
// sub_140564a80: builds a stack BSTArrayAllocatorFunctor {vtbl, a1} and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140564a80(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
