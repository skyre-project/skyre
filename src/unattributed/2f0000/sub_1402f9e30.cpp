// name: BSTArray::Grow  // src: GUESS (confidence: low) (wraps ReserveSlot with a heap allocator functor, passing the current capacity; exact role unclear)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

// Builds a local BSTArrayHeapAllocator functor and forwards the owner's array (+0x10, cap +8) to sub_140ce0a20.
extern "C" unsigned sub_1402f9e30(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        void* self;
    } functor;  // src: GUESS (medium)
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &functor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
