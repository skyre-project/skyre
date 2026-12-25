// name: BSTArray_Reserve40ByteElements  // src: GUESS (confidence: medium) (builds a stack allocator functor, passes array cap/base and element size 0x28 to ReserveSlot)
// sub_140585b10: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array (cap at +8, base at +0x10) to sub_140ce0a20 with elem size 0x28.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AF {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    void* self;  // src: GUESS (medium) array pointer stored in the functor
    char pad[8];
};
}

extern "C" unsigned sub_140585b10(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AF af;  // src: GUESS (medium) stack-allocated allocator functor
        af.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        af.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &af, array->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
