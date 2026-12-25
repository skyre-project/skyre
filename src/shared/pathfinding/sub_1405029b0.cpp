// name: ReserveScrapArrayCapacity  // src: GUESS (confidence: low) (wraps ReserveSlot on this+0x18 using capacity at this+0x10 and a BSScrapArrayAllocator functor)
// sub_1405029b0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with cap=this+0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" __int64 sub_1405029b0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* owner;
    };  // src: GUESS (low) (local functor layout: vtable + owner pointer)
    Functor f;  // src: GUESS (low) (stack-built allocator functor passed to ReserveSlot)
    try {
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
