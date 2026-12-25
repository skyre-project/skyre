// name: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event>*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event> * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// Builds a BSTArray heap-allocator functor on the stack and forwards to sub_140ce0a20 with this+0x10 and this+8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14031be00(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        FunctorLocal allocFunctor;  // src: GUESS (medium) stack functor, vtable from DAT_1417e16e8
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocFunctor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
