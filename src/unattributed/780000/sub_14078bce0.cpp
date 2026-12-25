// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor on the stack, forwards array capacity to BSTArrayBase::ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array grow/init helper).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorLocal {
    void** vt;
    char* self;
};
}

extern "C" __int64 sub_14078bce0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        FunctorLocal f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
