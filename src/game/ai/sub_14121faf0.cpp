// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds heap-allocator functor over array, forwards capacity and size slot to ReserveSlot)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
// Builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 (array grow/alloc).
extern "C" unsigned sub_14121faf0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor heapAlloc;  // src: GUESS (medium)
        heapAlloc.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        heapAlloc.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &heapAlloc, array->capacity, 0x40);
    } catch (...) {
        throw;
    }
}
