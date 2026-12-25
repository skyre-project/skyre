// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array+0x10 and capacity to ReserveSlot)
// sub_140a6c3f0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10 / a1+8 / 0x88 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140a6c3f0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) allocator functor built on the stack
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &functor,
                                             array->capacity,
                                             0x88);
    } catch (...) {
        throw;
    }
}
