// name: BSTArray_ReserveWithStackAllocator  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array, then forwards to ReserveSlot with the array's capac)
// sub_14043e1d0: builds a stack BSTArray allocator functor and forwards a1+0x10 / a1+8 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    char pad[0x10];
    AllocFunctor(void* s) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14043e1d0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((char*)array);
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
