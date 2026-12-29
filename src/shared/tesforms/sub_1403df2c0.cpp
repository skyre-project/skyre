// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor owned by array, forwards to ReserveSlot with current capacity and element s)
// sub_1403df2c0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x10, &functor, *(a1+8), 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

}  // namespace
extern "C" unsigned sub_1403df2c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (low) stack allocator functor
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
