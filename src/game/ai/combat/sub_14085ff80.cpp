// name: InsertSortedUInt32  // src: GUESS (confidence: medium) (binary search over u32 array at +0, count +0x10, cap +8, grows via helper then stores element)
// sub_14085ff80: cloned from sub_14090c670 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14085ff80: binary-search insert of *a2 into the sorted u32 array at a1 (count +0x10, cap +8, data +0), growing via sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

extern "C" void sub_14085ff80(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned* elem /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) insertion index, 0xFFFFFFFF = not found yet
    int count = arr->size;  // src: GUESS (medium) element count
    int lo = 0;  // src: GUESS (medium) binary search low bound
    if (count) {
        int hi = count - 1;  // src: GUESS (medium) binary search high bound
        if (hi < 0) {
            index = lo;
            if (lo == -1) return;
        } else {
            while (index == 0xFFFFFFFF) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) midpoint
                if (*elem > ((unsigned*)arr->data)[mid]) {
                    lo = mid + 1;
                } else if (*elem >= ((unsigned*)arr->data)[mid]) {
                    index = mid;
                } else {
                    hi = (int)mid - 1;
                }
                if (lo > hi) {
                    if (index != 0xFFFFFFFF) break;
                    index = lo;
                    if (lo == -1) return;
                }
            }
        }
    } else {
        index = 0;
    }
    void* allocArgs[4];  // src: GUESS (medium) argument block for the grow helper
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = arr;
    if (BSTArrayBase_InsertUninitialized(&arr->size, allocArgs, arr->data, arr->capacity, index, 4))
        ((unsigned*)arr->data)[index] = *elem;
}
