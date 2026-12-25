// name: BSTArray<BSTEventSink<BSPathEvent>*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSPathEvent> * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_1409c2bb0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1409c2bb0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    struct Alloc {
        void** vt;
        void* arr;
    };
    try {
        Alloc functor;  // src: GUESS (medium) stack allocator functor passed by address
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
