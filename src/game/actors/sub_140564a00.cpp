// name: clib::BSTArray<void>::Reserve  // src: GUESS (confidence: low) (thin wrapper building a stack allocator functor, then forwarding array capacity to BSTArrayBase::Res)
// Thunk: builds a stack BSTArrayAllocatorFunctor and forwards a1-derived array args to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* p;
};
}

// Functor vtable comes from DAT_1417e16e8; p points back at the array.
extern "C" unsigned sub_140564a00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium) (stack allocator functor passed by address)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
