// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing this+0x10 size, capacity, and a heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    char* self;
};
}

// Calls sub_140ce0a20 with this+0x10, a BST heap-allocator functor, this+8 as capacity, and 0x10.
extern "C" unsigned sub_14018fd30(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
