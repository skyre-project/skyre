// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor with owner=array, passes array capacity and size slot to BSTArrayBase::Rese)
// sub_1405e2140: build BSTArrayAllocatorFunctor on stack and call BSTArray grow/alloc helper with cap=[a1+8], arg=0x10.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low)
    clib::BSTArray<void>* owner;  // src: GUESS (medium)
};
}

extern "C" unsigned sub_1405e2140(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
