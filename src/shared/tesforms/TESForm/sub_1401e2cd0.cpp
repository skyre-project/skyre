// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (thin wrapper forwarding inline array data/capacity to ReserveSlot with heap allocator functor)
// sub_1401e2cd0: forwards a1's inline BSTArray (+0x10 data, +8 cap) to sub_140ce0a20 with a heap-allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1401e2cd0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* self;
    } functor;  // src: GUESS (medium) allocator functor object
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
