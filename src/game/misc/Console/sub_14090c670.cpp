// name: SortedU32Array_Insert  // src: GUESS (confidence: medium) (binary search on u32 array, then grows via sub_140ce0ab0 and stores element at found index)
// sub_14090c670: binary-search insert of *a2 into the sorted u32 array at a1 (count +0x10, cap +8, data +0), growing via sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

extern "C" void sub_14090c670(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* elem /* src: GUESS (medium) */) {
    unsigned insertIndex = 0xFFFFFFFF;  // src: GUESS (medium) -- sentinel "not found yet"
    int count = array->size;  // src: GUESS (medium) -- element count
    int lo = 0;  // src: GUESS (high) -- binary search lower bound
    if (count) {
        int hi = count - 1;  // src: GUESS (high) -- binary search upper bound
        if (hi < 0) {
            insertIndex = lo;
            if (lo == -1) return;
        } else {
            while (insertIndex == 0xFFFFFFFF) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (high) -- midpoint
                if (*elem > ((unsigned*)array->data)[mid]) {
                    lo = mid + 1;
                } else if (*elem >= ((unsigned*)array->data)[mid]) {
                    insertIndex = mid;
                } else {
                    hi = (int)mid - 1;
                }
                if (lo > hi) {
                    if (insertIndex != 0xFFFFFFFF) break;
                    insertIndex = lo;
                    if (lo == -1) return;
                }
            }
        }
    } else {
        insertIndex = 0;  // empty array: insert at slot 0
    }
    void* allocCtx[4];  // src: GUESS (medium) -- allocator context passed to the grow routine
    allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocCtx[1] = array;
    if (BSTArrayBase_InsertUninitialized(&array->size, allocCtx, array->data, array->capacity, insertIndex, 4))
        ((unsigned*)array->data)[insertIndex] = *elem;  // store at found index once capacity is ensured
}
