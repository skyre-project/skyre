// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: medium) (compares size+addCount to capacity, grows via heap allocator functor when exceeded)
// BSTArray capacity check: grow via sub_140ce0c10 with heap allocator functor when size+n exceeds capacity.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" unsigned char sub_140be20f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    try {
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        unsigned requiredCount = (unsigned)addCount + arr->size;  // src: GUESS (medium)
        unsigned char result;  // src: GUESS (low)
        if (requiredCount > capacity) {
            // Allocator functor passed to the grow routine: [vtable-like data, owning array].
            void* allocator[4];  // src: GUESS (medium)
            allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator[1] = arr;
            return BSTArrayBase_SetAllocSize(&arr->size, allocator, capacity, requiredCount, 8);
        }
        return result;
    } catch (...) {
        throw;
    }
}
