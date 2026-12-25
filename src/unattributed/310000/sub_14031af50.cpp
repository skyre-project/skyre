// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor over the array, passes its size field and capacity to ReserveSlot)
// sub_14031af50: build a BSTArrayHeapAllocator functor on the stack and call sub_140ce0a20 with this+0x10, cap=this->+8, arg=8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_14031af50(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        *(void**)&f = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
