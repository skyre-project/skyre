// name: BSTArray<BSTEventSink<Trespass::Event>*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BSTEventSink<Trespass::Event> * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_1407c3340: builds a BSTArrayAllocatorFunctor on the stack and forwards a1 array fields to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1407c3340(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium) stack functor passed to the callee
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = array;
    try {
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &allocator,
                                             array->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
