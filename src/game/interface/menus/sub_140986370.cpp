// name: BSTArrayBase::GrowElements8  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array storage and capacity to ReserveSlot with itemsize )
// sub_140986370: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array (cap at +8, storage at +0x10) to sub_140ce0a20 with itemsize 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}
extern "C" unsigned sub_140986370(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFn allocFn;  // src: GUESS (medium) - stack functor passed to the allocator
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.owner = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocFn,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
