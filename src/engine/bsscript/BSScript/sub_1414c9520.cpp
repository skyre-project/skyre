// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (builds a heap allocator functor owned by the array and forwards capacity and 0x18 element size to Re)
// BSTArray growth thunk: builds a heap allocator functor on the stack and calls the array resize helper.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1414c9520(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) (stack functor passed to resize helper)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0x18u);
    } catch (...) {
        throw;
    }
}
