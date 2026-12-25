// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: low) (builds allocator functor on stack, passes current capacity and elem size 8 to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with array cap and elem size 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    char* vt;
    char* owner;
};
}

extern "C" unsigned sub_14060b020(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctorLocal f;  // src: GUESS (low) (stack functor passed as allocator)
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arr;
        unsigned cap = arr->capacity;  // src: GUESS (medium) (current capacity forwarded to ReserveSlot)
        return BSTArrayBase_AddUninitialized(&arr->size, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
