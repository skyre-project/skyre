// name: BSTArray_ReallocStorage  // src: GUESS (confidence: low) (builds stack allocator functor, forwards this+0x10 and capacity to ReserveSlot with alignment 8)
// Stack-functor thunk: BSTArray allocate via sub_140ce0a20(this+0x10, &heapFunctor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" long long sub_140975770(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        void* arr;
    };
    Fn functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = array;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
