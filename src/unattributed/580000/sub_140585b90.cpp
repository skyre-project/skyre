// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor over array, forwards capacity and item size to ReserveSlot)
// sub_140585b90: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array to sub_140ce0a20 with cap=*(a1+8), arg=4.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    char pad[0x10];
    ~AllocFunctor() {}
};
}

extern "C" __int64 sub_140585b90(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = arr;
    return BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10), &functor,
                                         arr->capacity, 4);
}
