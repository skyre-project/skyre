// name: BSTArrayBase::GrowForAppend  // src: GUESS (confidence: medium) (builds BSTArray heap allocator functor, forwards array size, capacity and element size 8 to ReserveS)
// sub_14076a040: builds BSTArrayHeapAllocator functor on stack and forwards a1+0x10 / a1+8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_14076a040(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (medium) BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
