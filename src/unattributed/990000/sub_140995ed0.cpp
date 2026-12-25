// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (forwards array+0x10 and capacity with 0x38 element size to ReserveSlot via allocator functor)
// sub_140995ed0: forwards this+0x10 / this+8 / 0x38 to sub_140ce0a20 with a stack allocator functor
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Fn {
    void* vt;
    void* self;
};
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140995ed0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Fn functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
