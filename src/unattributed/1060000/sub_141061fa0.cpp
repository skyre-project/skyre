// name: ReserveScrapArray  // src: GUESS (confidence: medium) (builds a scrap-allocator functor, then calls the array reserve routine on obj+0x18 using capacity at)
// sub_141061fa0: builds a BSScrapArrayAllocator functor (vptr + owner spill) on the stack and calls sub_140ce0a20 on the array at a1+0x18.
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_141061fa0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141061fa0_obj;
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    char* owner;  // src: GUESS (medium) object owning the scrap array
    AllocFunctor(void* vtbl /* src: GUESS (medium) */, char* own /* src: GUESS (medium) */) : vt(vtbl), owner(own) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_141061fa0(clib::BSScrapArray<void>* self /* src: GUESS (medium) object whose +0x10/+0x18 hold the scrap array */) {
    try {
        AllocFunctor f((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (char*)self);  // src: GUESS (low) stack functor passed to the reserve routine
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &f,
                                             self->capacity,
                                             8u);
    } catch (...) {
        throw;
    }
}
