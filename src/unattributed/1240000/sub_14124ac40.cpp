// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor on the array, then calls ReserveSlot with the array's capacity and a)
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> setup on owner at a1 + forward to sub_140ce0a20 (size 0xA8 array alloc).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    __forceinline AllocFunctor(char* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(a) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14124ac40(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor functor((char*)array);  // src: GUESS (medium) allocator owned by the array
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0xA8);
    } catch (...) {
        throw;
    }
}
