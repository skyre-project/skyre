// name: BSTArray::GrowCapacity  // src: GUESS (confidence: low) (builds allocator functor owning self, forwards self's capacity to ReserveSlot with element size 8)
// sub_14053d2b0: builds a BSTArrayAllocatorFunctor {vt, owner} on the stack and tail-calls sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14053d2b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        __int64 owner;
    };
    Functor functor;  // src: GUESS (medium) allocator functor on the stack
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = (__int64)self;
    try {
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;  // rethrow-only handler, kept to preserve the original EH layout
    }
}
