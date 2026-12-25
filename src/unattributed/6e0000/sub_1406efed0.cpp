// name: BSTSmallArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with an allocator functor over the inline buffer at +0x10 and capaci)
// sub_1406efed0: forwards a1's inline buffer (+0x10, cap at +8) to sub_140ce0a20 via a stack allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
};
}

extern "C" __int64 sub_1406efed0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj f;  // src: GUESS (medium) stack functor passed to ReserveSlot
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &f,
                                             arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
