// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: medium) (computes size+count, grows via allocator functor only when it exceeds capacity)
// sub_1404eb450: BSTArray grow-if-needed (cap at +8, size at +0x10) via heap allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
namespace {
struct AllocFunctor {
    void** vt;
    char* arr;
    ~AllocFunctor() {}
};
}
extern "C" void sub_1404eb450(clib::BSTArray<void>* array /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned capacity = array->capacity;  // src: GUESS (medium) currently allocated capacity
    unsigned required = (unsigned)count + array->size;  // src: GUESS (medium) current size plus added count
    if (required > capacity) {
        AllocFunctor allocator;  // src: GUESS (medium) heap allocator functor passed to the grow routine
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = (char*)array;
        BSTArrayBase_SetAllocSize(&array->size, &allocator, capacity, required, 0x20);
    }
}
