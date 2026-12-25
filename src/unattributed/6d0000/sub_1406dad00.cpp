// name: BSTArray::Push  // src: GUESS (confidence: medium) (allocates a slot via ReserveSlot, stores *value at the returned index, returns index)
// BSTArray-style push: allocate slot via functor, store *value at returned index (skipped on -1).
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}
extern "C" long long sub_1406dad00(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (medium)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.self = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &alloc, array->capacity, 8);  // src: GUESS (medium)
        // 0xFFFFFFFF means the slot allocation failed; nothing to store
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)*(char**)&array->data)[index] = *value;
        return index;
    } catch (...) {
        throw;
    }
}
