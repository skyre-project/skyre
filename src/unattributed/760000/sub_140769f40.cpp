// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor over the array, then forwards to BSTArrayBase::ReserveSlot with capac)
// Builds a BSTArrayAllocatorFunctor {vtbl 0x1417e16e8, a1} and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    char* self;
};
struct Holder {
    void* pad;
    AllocFn f;
    ~Holder() {}
};
}

// Stack-allocated functor wraps the array; the callee uses the array's inline storage at +0x10.
extern "C" unsigned sub_140769f40(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    Holder h;
    h.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    h.f.self = (char*)array;
    return BSTArrayBase_AddUninitialized(&array->size, &h.f, array->capacity, 8);
}
