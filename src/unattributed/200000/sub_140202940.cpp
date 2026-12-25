// name: BSTArrayBase::ReserveElements  // src: GUESS (confidence: medium) (builds local allocator functor from array, forwards size/capacity to BSTArrayBase::ReserveSlot)
// sub_140202940: builds a local BSTArrayAllocatorFunctor and forwards a1+0x10 / a1+8 / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_140202940(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = array;
    try {
        // Passes the array's size field (+0x10) and capacity, with a fixed arg of 8.
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
