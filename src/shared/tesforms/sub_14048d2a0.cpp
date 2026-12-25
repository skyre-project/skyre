// name: BSTArray<BGSProcedureTreeSimultaneousExecState::ChildInfo,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: between 14048cf60 and 14048d2f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 59, here 72)
// sub_14048d2a0: builds a BSTArrayAllocatorFunctor on stack and forwards array (count@+0x10, data@+0, cap@+8) to sub_140ce0ab0 with index and elem size 0x10.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    ~AllocFunctor() {}
};
}

extern "C" bool sub_14048d2a0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (high) stack functor passed by address
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 0x10);
}
