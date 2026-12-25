// name: clib::BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on owner array, forwards capacity to BSTArrayBase::ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array alloc at a1+0x10).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

// BSTArrayBase::ReserveSlot (known name from the call-site analysis)
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
};
}

extern "C" __int64 sub_1403a2ea0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal functor;  // src: GUESS (medium) stack allocator functor
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
