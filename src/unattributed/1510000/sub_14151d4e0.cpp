// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor on the array, then forwards size, capacity and a constant to BSTArr)
// sub_14151d4e0: builds a BSTArrayAllocatorFunctor on the stack and forwards array alloc to sub_140ce0a20(size, functor, cap, 12).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14151d4e0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack allocator functor
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        // size field sits at +0x10 from the array base; capacity is passed through unchanged
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 12u);
    } catch (...) {
        throw;
    }
}
