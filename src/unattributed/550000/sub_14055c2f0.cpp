// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards this+0x10 and capacity to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with this+0x10, this[+8], 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void** vt;  // src: GUESS (medium)
    char* owner;  // src: GUESS (medium)
};
}
extern "C" unsigned sub_14055c2f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        Functor functor;  // src: GUESS (high)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
