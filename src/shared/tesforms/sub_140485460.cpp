// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the 8-byte value at data[index])
#include "types/_nested.h"
#include <new>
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

// BSTArray insert-at-end: index from allocator helper, store *value into data[index].
extern "C" unsigned sub_140485460(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                                  u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor,  // src: GUESS (low)
                                                       array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
