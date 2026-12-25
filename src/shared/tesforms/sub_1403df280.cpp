// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (thin wrapper over ReserveSlot, passing this+0x10/+0x18 fields and a scrap allocator functor)
// Calls sub_140ce0a20 with a scrap-array allocator functor built from this+0x18 / this+0x10.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1403df280(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (low) (allocator functor passed to ReserveSlot)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.self = self;
    try {
        // size and capacity are read from the object's +0x18 / +0x10 fields
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
