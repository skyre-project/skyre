// name: BGSImpactManager::ReserveEntries  // src: GUESS (confidence: low) (reserves self+0x18 array to capacity at self+0x10 via ReserveSlot, element size 8; owner class is a )
// sub_140644060: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140644060: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on self's array at +0x18.
#include "types/BGSImpactManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140644060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140644060_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140644060_self) == 0x14, "Struct_140644060_self layout");
}

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium) vtable pointer loaded from DAT_1417efb40
    void* self;  // src: GUESS (medium) owner object passed to the functor
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140644060(BGSImpactManager* self /* src: GUESS (medium) class from the file's directory; no typed member at +0x10/+0x18 */) {
    try {
        AllocFunctor f = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (low) allocator functor for the reserve call
        // BSTArrayBase::ReserveSlot on the array at +0x18, capacity read from +0x10
        return BSTArrayBase_AddUninitialized(&self->lockOwnerThread, &f,
                                             ((Struct_140644060_self*)self)->capacity, 8);
    } catch (...) {
        throw;
    }
}
