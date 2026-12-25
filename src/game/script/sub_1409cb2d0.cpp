// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor on the array, then forwards arr+0x10 and capacity to BSTArrayBase::R)
// sub_1409cb2d0: builds a BSTArrayHeapAllocator functor on the stack and forwards a1's array to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1409cb2d0(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    // Stack functor: vtable pointer plus the array it allocates for.
    struct F {
        void* vtbl;  // src: GUESS (medium)
        char* array;  // src: GUESS (medium)
    } functor;  // src: GUESS (medium)
    try {
        functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.array = (char*)arr;
        // Pass the array's inline-storage slot (arr+0x10) and its capacity; 0x10 is the forwarded arg.
        return BSTArrayBase_AddUninitialized(&arr->size, &functor,
                                             arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
