// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a BSTArrayAllocatorFunctor on the stack and forwards the array's size and capacity to Reserve)
// sub_1411b5100: builds a BSTArrayAllocatorFunctor {vtbl, a1} on the stack and forwards a1+0x10 / a1+8 to sub_140ce0a20 (size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    AllocFunctor(void** v /* src: GUESS (medium) */, void* o /* src: GUESS (medium) */) : vt(v), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_1411b5100(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
