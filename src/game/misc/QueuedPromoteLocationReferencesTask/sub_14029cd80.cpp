// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the 8-byte value at data[index], returns index)
// sub_14029cd80: BSTArray push-slot helper; stores *a2 at data[index] returned by sub_140ce0a20 (skips on -1). (src: GUESS (low))
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocF {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14029cd80(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        AllocF f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // 0xFFFFFFFF means no slot was reserved, so nothing is stored.
    if (index != 0xFFFFFFFFu)
        ((long long*)array->data)[index] = *value;
    return index;  // src: GUESS (low)
}
