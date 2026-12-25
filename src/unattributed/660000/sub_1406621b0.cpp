// name: BSTArray_PushBack_qword  // src: GUESS (confidence: medium) (calls ReserveSlot to grow, stores the qword at the returned index, returns index or -1)
// sub_1406621b0: BSTArray push-back of a qword value via heap-grow callee; returns slot index or -1.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    char* owner;
    void* pad[2];
    ~Functor() {}
};
}

extern "C" __int64 sub_1406621b0(clib::BSTArray<void>* array /* src: GUESS (high) */, s64* value /* src: GUESS (high) */) {
    Functor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = (char*)array;
    // Grow callee returns the new slot index, or -1 on failure.
    unsigned idx = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                                 array->capacity, 8);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu)
        ((__int64*)*(char**)&array->data)[idx] = *value;
    return idx;
}
