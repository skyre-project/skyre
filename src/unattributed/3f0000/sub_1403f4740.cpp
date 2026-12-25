// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with a stack allocator functor over the array's capacity field)
// sub_1403f4740: builds a stack BSTArrayAllocatorFunctor over a1 and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* p;
    AllocFunctor(void* a /* src: GUESS (low) */) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), p(a) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1403f4740(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((void*)array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
