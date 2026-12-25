// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds a stack allocator functor, then calls ReserveSlot on arr+0x10 with capacity)
// sub_14076a080: BSTArrayAllocatorFunctor {vt, owner=a1} on stack; sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;  // src: GUESS (medium) allocator vtable pointer
    char* owner;  // src: GUESS (medium) array the functor belongs to
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_14076a080(clib::BSTArray<void>* arr /* src: GUESS (medium) array being allocated for */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (high) stack-allocated allocator functor
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
