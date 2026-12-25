// name: BSTArray_InsertSorted  // src: GUESS (confidence: medium) (binary search over u32 array, grows via allocator, then stores value at insert index)
// sub_14090c590: cloned from sub_14090c670 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14090c590: binary-search insert of *a2 into the sorted u32 array at a1 (count +0x10, cap +8, data +0), growing via sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

extern "C" void sub_14090c590(clib::BSTArray<void>* sortedArr /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned insertIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    int count = sortedArr->size;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (count) {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi < 0) {
            insertIndex = lo;
            if (lo == -1) return;
        } else {
            while (insertIndex == 0xFFFFFFFF) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                if (*value > ((unsigned*)sortedArr->data)[mid]) {
                    lo = mid + 1;
                } else if (*value >= ((unsigned*)sortedArr->data)[mid]) {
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
        insertIndex = 0;
    }
    void* allocInfo[4];  // src: GUESS (medium)
    allocInfo[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocInfo[1] = sortedArr;
    if (BSTArrayBase_InsertUninitialized(&sortedArr->size, allocInfo, sortedArr->data, sortedArr->capacity, insertIndex, 4))
        ((unsigned*)sortedArr->data)[insertIndex] = *value;
}
