// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes the array's capacity and an 8-byte heap allocator functor)
// Forwards an array-growth call with a BSTArrayHeapAllocator functor (elem size 8) on the given array.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* obj;
};
}

extern "C" unsigned sub_14039c0c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium) allocator functor passed to the grow call
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.obj = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
