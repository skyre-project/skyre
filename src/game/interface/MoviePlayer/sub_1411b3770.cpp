// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot on the array's size field with capacity from arr->capacity; filed under MoviePlaye)
// sub_1411b3770: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on this+0x10 with capacity this+8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1411b3770(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
