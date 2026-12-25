// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passing this+0x18 size and this+0x10 capacity with an allocator fun)
// sub_140860db0: build scrap-array allocator functor {vt, this} and call sub_140ce0a20(this+0x18, &f, this->cap@+0x10, 0x18)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" __int64 sub_140860db0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    void* allocFunctor[2];  // src: GUESS (medium) {vtable, owner}
    try {
        // functor pairs the allocator vtable with the owning array
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor[1] = self;
        return BSTArrayBase_AddUninitialized(&self->size, allocFunctor,
                                             self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
