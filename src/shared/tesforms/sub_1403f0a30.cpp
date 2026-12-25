// name: ReserveArraySlots  // src: GUESS (confidence: low) (forwards this+0x18 size and this+0x10 capacity with 8-byte elements to sub_140ce0a20 ReserveSlot)
// sub_1403f0a30: calls sub_140ce0a20 with this+0x18, a scrap-array functor, this->cap(+0x10), 8.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct AllocFunctor {
    void** vt;
    void* arr;
};
}
extern "C" unsigned sub_1403f0a30(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
