// name: BSTArray<IProcedureTreeItem*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<IProcedureTreeItem * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_140459480: builds a stack BSTArrayHeapAllocator functor and calls sub_140ce0a20 to grow the array at this+0x10 (cap=*(this+8), elem size 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct AllocFnSlot {
    void** vt;
    void* owner;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

}  // namespace
extern "C" __int64 sub_140459480(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFnSlot allocFn;  // src: GUESS (medium) stack allocator functor
        allocFn.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &allocFn,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
