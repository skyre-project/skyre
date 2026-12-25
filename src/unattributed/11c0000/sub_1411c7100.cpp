// name: BSScrapArray::InsertAt  // src: GUESS (confidence: medium) (builds a stack allocator functor, passes count, data, capacity, index and elem size 0x28 to an array)
// sub_1411c7100: BSScrapArray element append/insert thunk (functor = BSScrapArrayAllocator, elem size 0x28).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct ScrapAllocFunctor {
    void* vt;  // src: GUESS (medium) allocator vtable
    char* self;  // src: GUESS (medium) owning array object
    ~ScrapAllocFunctor() {}
};
}

extern "C" char sub_1411c7100(clib::BSScrapArray<void>* self /* src: GUESS (medium) BSScrapArray owner */, unsigned index /* src: GUESS (medium) element index passed to insert */) {
    ScrapAllocFunctor functor;  // src: GUESS (medium) allocator functor on stack
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.self = (char*)self;
    // Forwards to BSTArrayBase::InsertSlot (sub_140ce0ab0) with the 0x28-byte element size.
    return BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data,
                                            self->capacity, index, 0x28);
}
