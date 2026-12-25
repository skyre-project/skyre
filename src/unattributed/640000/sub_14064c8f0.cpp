// name: BSTArray<BSTEventSink<BeamProjectileImpactEvent>*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BSTEventSink<BeamProjectileImpactEvent> * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_14064c8f0: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20(&obj->+0x10, functor, obj->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrFunctor {
    void* vt;
    char* self;
    ~ArrFunctor() {}
};
}

extern "C" unsigned sub_14064c8f0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        ArrFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
