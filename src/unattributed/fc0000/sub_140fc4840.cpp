// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array, then forwards size, capacity and alignment 8 to BST)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}
// Builds a stack allocator functor that owns the array, then forwards to the allocator routine.
extern "C" unsigned sub_140fc4840(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocator, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
