// name: BSTArray::AppendSlot  // src: GUESS (confidence: medium) (builds a heap allocator functor over the array and forwards to ReserveSlot with capacity and element)
// sub_140446ed0: forwards this->+0x10 / this->+8 and a stack BSTArrayHeapAllocator functor to sub_140ce0a20(..., 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
struct FrameSlot {
    void* pad;
    AllocFunctor f;
};
}

extern "C" unsigned sub_140446ed0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FrameSlot s;  // src: GUESS (low) stack frame holding the allocator functor
        s.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        s.f.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &s.f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
