// name: BSTArray::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<T>::Reserve-style grow check: if (size + n > capacity) call grow(allocator functor, cur, req, 0xC)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) (allocator vtable global DAT_1417e16e8)
    void* arr;  // src: GUESS (medium) (back-pointer to the array being grown)
    ~AllocFunctor() {}
};
}

extern "C" __int64 sub_1404beb30(clib::BSTArray<void>* arr /* src: GUESS (high) */, int count /* src: GUESS (medium) (added to size) */) {
    unsigned capacity = arr->capacity;  // src: GUESS (high) (read from capacity field)
    unsigned required = (unsigned)count + arr->size;  // src: GUESS (high) (size + count)
    if (required > capacity) {
        // Grow needed: pass the array's count field and an allocator functor to the grow routine.
        AllocFunctor functor;  // src: GUESS (medium) (allocator functor passed to grow)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arr;
        return BSTArrayBase_SetAllocSize(&arr->size, &functor, capacity, required, 0xC);
    }
    s64 result;  // src: GUESS (low) (uninitialised return value on the no-grow path)
    return result;
}
