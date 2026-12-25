// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passing array capacity and element size 8 with an allocator functor)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on a1's array fields.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1404d3b50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
