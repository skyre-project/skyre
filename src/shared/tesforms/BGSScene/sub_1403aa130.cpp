// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores value at data[index], returns index)
// sub_1403aa130: BSTArray slot allocate-and-store (callee returns index or -1; stores a2 at data[index]).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1403aa130(clib::BSTArray<void>* arr /* src: GUESS (medium) */,
                                  unsigned value /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = arr;
    // callee returns the new slot index, or 0xFFFFFFFF on failure
    unsigned index = BSTArrayBase_AddUninitialized((char*)arr + 0x10, &f,  // src: GUESS (low)
                                                   arr->capacity, 4);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        ((unsigned*)arr->data)[index] = value;
    return index;  // src: GUESS (low)
}
