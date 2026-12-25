// name: ReserveArrayFromHeaderCount  // src: GUESS (confidence: low) (calls BSTArrayBase::ReserveSlot on this+0xA8 with capacity from *this & 0x7FFFFFFF)
// sub_141099690: calls sub_140ce0a20(this+0xA8, &functor{vt,this}, *this & 0x7FFFFFFF, 8) under an EH frame.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14193be28[];

extern "C" unsigned sub_141099690(unsigned* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        unsigned* self;
    };
    Functor functor;  // src: GUESS (medium)
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_160_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(self + 0x2A, &functor, *self & 0x7FFFFFFFu, 8u);
    } catch (...) {
        throw;
    }
}
