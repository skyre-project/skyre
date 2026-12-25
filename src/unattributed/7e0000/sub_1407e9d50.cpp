// name: BSTArray_ReserveSlot4  // src: GUESS (confidence: medium) (builds a heap-allocator functor, passes array size and capacity to BSTArrayBase::ReserveSlot with el)
// sub_1407e9d50: builds a local heap-allocator functor and calls sub_140ce0a20 on the owner's array (a1+0x10, cap at a1+8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void** vt;  // src: GUESS (medium) (vtable pointer of the allocator functor)
    char* owner;  // src: GUESS (medium) (array object the functor refers to)
};
}

extern "C" unsigned sub_1407e9d50(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFn allocFn;  // src: GUESS (medium) (local functor passed to the reserve call)
        allocFn.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFn, array->capacity, 4);
    } catch (...) {
        throw;
    }
}
