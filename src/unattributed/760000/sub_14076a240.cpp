// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array count/capacity fields with element size 8 to BSTAr)
// sub_14076a240: build BSTArrayAllocatorFunctor {vt, a1} on stack and call sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14076a240_array: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076a240_array;

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14076a240(Opaque_14076a240_array* array /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)array;  // src: GUESS (medium) base pointer used for field offsets
    AllocFunctor f;  // src: GUESS (medium) stack allocator functor passed by address
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = array;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
