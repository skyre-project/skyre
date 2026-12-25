// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: low) (thunk forwarding array's +0x10 data, capacity, and allocator functor to sub_140ce0a20)
// BSTArray reserve thunk: forwards (array+0x10, functor{vt,array}, [array+8], 8) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Fn {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140874500(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        Fn allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
