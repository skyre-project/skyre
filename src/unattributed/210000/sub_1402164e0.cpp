// name: BSTArrayBase_InsertAt  // src: GUESS (confidence: medium) (forwards count, data, capacity and index at elem size 0x40 into a growable-array helper)
// sub_1402164e0: BSTArray heap-allocator functor forwarder into sub_140ce0ab0 (elem size 0x40)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct Fn {
    void* vt;
    char* owner;  // src: GUESS (medium) (the array-owning object passed as self)
    ~Fn() {}
};
}

extern "C" bool sub_1402164e0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    Fn functor;  // src: GUESS (medium) (allocator functor handed to the insert helper)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = (char*)self;
    return BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data, self->capacity, index, 0x40);
}
