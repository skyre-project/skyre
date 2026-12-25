// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards capacity to named ReserveSlot callee)
// sub_140984cd0: builds a BSTArray allocator functor over a1 and forwards to sub_140ce0a20(a1+0x10, functor, a1->cap, 0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct Fn {
    void** vt; /* src: GUESS (low) */
    char* self; /* src: GUESS (low) */
};
}
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140984cd0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Fn f;  // src: GUESS (medium) allocator functor
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
