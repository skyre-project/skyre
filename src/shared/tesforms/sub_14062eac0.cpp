// name: BSTArray::SetAtGrow  // src: GUESS (confidence: medium) (grows array via allocator helper, then stores 8-byte element at data[index] on success)
// BSTArray<T*>-style indexed set: grow via allocator functor, then store *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) functor vtable pointer
    char* arr;  // src: GUESS (medium) back-pointer to the array object
};
}

extern "C" bool sub_14062eac0(clib::BSTArray<void>* array /* src: GUESS (medium) indexed set object */,
                              unsigned index /* src: GUESS (medium) slot to store into */,
                              u64* value /* src: GUESS (medium) element to copy */) {
    try {
        AllocFunctor alloc_functor;  // src: GUESS (medium) allocator passed to the grow helper
        alloc_functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc_functor.arr = (char*)array;
        bool ok = BSTArrayBase_InsertUninitialized(&array->size, &alloc_functor, array->data,  // src: GUESS (medium) grow success flag
                                                   array->capacity, index, 8);  // src: GUESS (low) grow helper arguments
        if (ok) {
            ((unsigned long long*)(array->data))[index] = *value;
        }
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
