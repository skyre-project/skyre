// name: clib::BSTArray<void>::Grow  // src: GUESS (confidence: medium) (comment says growth helper, calls allocator)
// BSTArray growth helper: calls sub_140ce0a20 with a heap-allocator functor bound to this.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1404854d0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
