// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards to BSTArrayBase::ReserveSlot with capacity field)
// Builds a stack BSTArrayAllocatorFunctor {vtbl, owner} and forwards to sub_140ce0a20 (array init at a1+0x10, cap a1+8, arg 0x20).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_14093c500(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFn allocFn;  // src: GUESS (medium) stack allocator functor
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFn, arr->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
