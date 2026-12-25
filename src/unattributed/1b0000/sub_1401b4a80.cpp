// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor, calls ReserveSlot on this+0x18 with capacity from this+0x10)
// Thunk: builds BSTArrayAllocatorFunctor<BSScrapArrayAllocator> on stack and calls sub_140ce0a20(this+0x18, &functor, this->cap@+0x10, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1401b4a80(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* self;
    };
    try {
        Functor functor;  // src: GUESS (high) stack-built functor passed by address
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
