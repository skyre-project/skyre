// name: BSTArray<void*>::push_back  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with element size 8, then stores the value at the returned index)
// sub_1415124e0 -- BSTArray<void*>::push_back: reserve a slot via sub_140ce0a20 (element size 8) and store the pointer.
#include "types/BSPortalSharedNode.h"
#include "types/_nested.h"
#include "array_allocator_functor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF {
    void* vt;
    void* arr;
};
}
extern "C" void sub_1415124e0(clib::BSTArray<void>* self, BSPortalSharedNode* value /* src: GUESS (medium) */) {
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self}), self->capacity, 8);  // src: GUESS (medium)
    if (index != 0xffffffff) ((void**)self->data)[index] = value;
}
