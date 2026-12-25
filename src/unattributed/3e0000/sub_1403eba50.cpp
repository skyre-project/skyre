// name: BSTArray::InitWithAllocator  // src: GUESS (confidence: medium) (forwards allocator functor and capacity to sub_140ce0a20)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocF {
    void** vt;
    void* arr;
};
}
// BSTArray-style init: forwards a heap allocator functor and the array capacity to sub_140ce0a20.
extern "C" unsigned sub_1403eba50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocF allocator;  // src: GUESS (medium)
    try {
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
