// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores element pointer, then interlocked add-ref at +8)
// sub_141512470 -- BSTArray<NiPointer>::push_back: reserve a slot (element size 8), store the pointer and add-ref it.
#include "types/BSMultiBoundRoom.h"
#include "types/_nested.h"
#include "array_allocator_functor.h"
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF {
    void* vt;
    void* arr;
};
}
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void sub_141512470(clib::BSTArray<void>* self, BSMultiBoundRoom* element /* src: GUESS (medium) */) {
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self}), self->capacity, 8);  // src: GUESS (high)
    // ReserveSlot returns 0xffffffff when no slot could be reserved; nothing is stored then
    if (index != 0xffffffff) {
        ((char**)self->data)[index] = (char*)element;
        if (element) _InterlockedIncrement((volatile long*)&element->_refCount);  // add-ref the stored object
    }
}
