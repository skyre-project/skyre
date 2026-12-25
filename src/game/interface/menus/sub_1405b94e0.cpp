// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor, passes array capacity and storage to ReserveSlot with elem size 8)
// Builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20 on the array's storage (cap at +8, storage at +0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorTmp {
    void* vt;
    clib::BSTArray<void>* owner;  // src: GUESS (medium) array the functor allocates for
    ~FunctorTmp() {}
};
}

extern "C" void sub_1405b94e0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorTmp f;  // src: GUESS (medium) stack allocator functor
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
