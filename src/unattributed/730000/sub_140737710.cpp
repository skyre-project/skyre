// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at the new index and returns it)
// sub_140737710: BSTArray push-back of *a2 via sub_140ce0a20 (allocator functor on stack)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low) functor vtable pointer, set from DAT_1417e16e8
    char* self;  // src: GUESS (medium) array base, passed to the allocator functor
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140737710(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) functor passed by address to sub_140ce0a20
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)array;
        // Returns the new element index, or 0xFFFFFFFF on failure.
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
