// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards to BSTArrayBase::ReserveSlot with capacity)
// sub_1403df1c0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(this+0x10, &functor, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_1403df1c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)self + 0x10),
                                             &functor,
                                             self->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
