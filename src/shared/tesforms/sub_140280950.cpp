// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor, forwards arr+0x10 and capacity to ReserveSlot with alignment 8)
// sub_140280950: build BSTArrayHeapAllocator functor on stack and call sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_140280950(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack allocator functor
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocFunctor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
