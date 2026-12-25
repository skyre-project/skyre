// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap-allocator functor on stack, passes array+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_14052f440: forwards a1 to sub_140ce0a20 with a stack BSTArrayHeapAllocator functor (EH frame via try/rethrow).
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
    char* owner;
};
}

extern "C" unsigned sub_14052f440(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) stack allocator functor
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
