// name: BSTArray_PushBackQword  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the qword value at that index)
// sub_140564990: BSTArray push-back of a qword at a reserved index (allocator functor on stack, EH frame)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140564990(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                                  u64* value /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (medium) reserved slot index returned by allocator
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;
        index = BSTArrayBase_AddUninitialized(&array->size,  // src: GUESS (low)
                                              &f,
                                              array->capacity, 8);
        if (index != 0xFFFFFFFFu) {
            u64* data = (u64*)array->data;
            data[index] = *value;
        }
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
