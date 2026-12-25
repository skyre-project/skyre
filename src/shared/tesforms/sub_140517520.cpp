// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor, forwards capacity at +8 to ReserveSlot on +0x10)
// Thunk: builds a BSTArrayHeapAllocator functor (vtable + a1 copy) on the stack and calls sub_140ce0a20 on the array at a1+0x10 with capacity *(a1+8).
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct AllocFunctor {
    void** vt;
    char* self;
    ~AllocFunctor() {}
};
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140517520(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (medium) allocator functor passed to the array helper
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
