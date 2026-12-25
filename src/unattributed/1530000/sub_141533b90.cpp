// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor, passes array+0x10 and capacity with element size 8 to ReserveSlot)
// sub_141533b90: build BSTArrayAllocatorFunctor on stack, forward a1->array (+0x10, cap +8, elt 8) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* owner;
    char pad[0x10];
    AllocFn(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFn() {}
};
}

extern "C" unsigned sub_141533b90(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFn allocator((char*)array);  // src: GUESS (high) stack-built BSTArrayAllocatorFunctor
    return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8u);
}
