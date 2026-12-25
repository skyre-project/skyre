// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, then calls named ReserveSlot with capacity)
// sub_1401fda50: build BSTArrayAllocatorFunctor on stack, call sub_140ce0a20(self+0x10, &f, self->cap, 0x10)
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}
extern "C" unsigned sub_1401fda50(clib::BSTArray<void>* self) {
    try {
        AllocFunctor f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
