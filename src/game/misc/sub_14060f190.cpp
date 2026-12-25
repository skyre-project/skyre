// name: BSTArrayBase::ReserveElements  // src: GUESS (confidence: medium) (thin wrapper binding allocator functor to arr, forwarding capacity to ReserveSlot)
// Calls sub_140ce0a20 with a stack BSTArrayAllocatorFunctor bound to a1 and cap = a1->+8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14060f190(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* self;
    } functor;  // src: GUESS (medium) allocator functor passed by address
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = (char*)arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &functor,
                                             arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
