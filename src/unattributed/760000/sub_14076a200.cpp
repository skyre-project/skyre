// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack from array, forwards capacity and size field at +0x10 to ReserveSl)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void* vt;
    char* owner;
};
}

// sub_14076a200: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20
extern "C" unsigned sub_14076a200(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorObj f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
