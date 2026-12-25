// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (thunk passes this+0x18 size, this+0x10 capacity, and a scrap-allocator functor to ReserveSlot)
// Thunk: builds a stack BSScrapArrayAllocator functor over this+0x18 and calls sub_140ce0a20 with cap=this->+0x10, arg 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_14039c080(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;  // src: GUESS (low) (allocator vtable pointer)
        char* owner;  // src: GUESS (medium) (points back at self)
    };
    Functor f;  // src: GUESS (medium) (stack functor passed to ReserveSlot)
    try {
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
