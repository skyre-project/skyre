// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: between 140452d60 and 140453620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 59, here 72)
// BSTArray helper thunk: forwards array fields and a heap-allocator functor to sub_140ce0ab0 (index a2, elem size 0x30).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" bool sub_1404534e0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */) {
    AllocFunctor allocator;  // src: GUESS (medium) allocator functor passed by address
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = self;
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator,
                                            self->data, self->capacity, index, 0x30);
}
