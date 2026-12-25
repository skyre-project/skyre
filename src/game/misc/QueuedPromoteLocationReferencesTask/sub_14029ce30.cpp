// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor owned by array, forwards array+0x10 and capacity to BSTArrayBase::ReserveSl)
// Builds a stack BSTArrayAllocatorFunctor {vtbl, owner=array} and calls sub_140ce0a20(array+0x10, &f, array->cap, 0x10).
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14029ce30(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
