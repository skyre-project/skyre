// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array and forwards its size and capacity fields to BSTArra)
// sub_1407c4a50: builds BSTArrayAllocatorFunctor on stack and forwards a1+0x10 / a1+8 to sub_140ce0a20
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1407c4a50(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // on-stack allocator functor: vtable pointer followed by the array it serves
        struct {
            void* vt;
            void* self;
        } functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &functor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
