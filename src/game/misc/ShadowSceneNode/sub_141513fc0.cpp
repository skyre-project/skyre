// name: BSTArray<NiPointer<BSLight>>::BSTArray  // src: GUESS (confidence: high) (array constructor with initial capacity, 8-byte items; ShadowSceneNode builds its three light queues with it)
// sub_141513fc0: init BSTArray at a1+0x10 with BSTArrayHeapAllocator functor (owner a1), returns a1
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417e16e8[];

extern "C" char* sub_141513fc0(clib::BSTArray<void>* self /* src: GUESS (medium) owner object */, unsigned int capacity /* src: GUESS (medium) element count */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->size);  // src: GUESS (low)
        void** allocator[2];  // src: GUESS (low) allocator functor pair {vtable, owner}
        allocator[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = (void**)self;
        BSTArrayBase_InitialReserve(&self->size, allocator, capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
