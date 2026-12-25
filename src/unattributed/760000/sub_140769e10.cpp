// name: BSTArray_Append  // src: GUESS (confidence: medium) (calls ReserveSlot for a free index, then stores *value at that slot in the array's data buffer)
// sub_140769e10: BSTArray insert-slot helper; grows via allocator functor, stores *a2 at returned index (-1 = none).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    AllocFunctor(void* v, void* s) : vt(v), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140769e10(clib::BSTArray<void>* arr /* src: GUESS (high) */, s64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (high) slot index returned by grow helper, 0xFFFFFFFF = none
    try {
        AllocFunctor allocFunctor((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)arr);  // src: GUESS (low)
        index = BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor,  // src: GUESS (low)
                                              arr->capacity, 8);
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu)
        ((long long*)*(long long*)&arr->data)[index] = *value;
    return index;  // src: GUESS (low)
}
