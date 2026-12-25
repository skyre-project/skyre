// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (takes BSTArray self, forwards its capacity and size slot to BSTArrayBase::ReserveSlot with an alloca)
// sub_140cf2940: builds a stack allocator functor {vtbl, self} and forwards self+0x10 / self+8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140cf2940(clib::BSTArray<void>* self) {
    try {
        // Stack functor passed by address to sub_140ce0a20; vt comes from DAT_1417e16e8.
        AllocFn allocFn;  // src: GUESS (medium)
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &allocFn, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
