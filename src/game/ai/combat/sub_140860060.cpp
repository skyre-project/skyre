// name: SortedUInt32Array_Insert  // src: GUESS (confidence: medium) (binary search on u32 keys, then inserts at found index via growth helper; no callers to confirm)
// sub_140860060: cloned from sub_14090c670 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140860060: binary-search insert of *a2 into the sorted u32 array at a1 (count +0x10, cap +8, data +0), growing via sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

extern "C" void sub_140860060(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* elem /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium)  // 0xFFFFFFFF = insertion point not found yet
    int count = array->size;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (count) {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi < 0) {
            index = lo;
            if (lo == -1) return;
        } else {
            while (index == 0xFFFFFFFF) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                if (*elem > ((unsigned*)array->data)[mid]) {
                    lo = mid + 1;
                } else if (*elem >= ((unsigned*)array->data)[mid]) {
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
    void* allocArgs[4];  // src: GUESS (low)  // context block passed to the growth helper
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = array;
    // growth helper; when it returns true the slot at index is written with the new value
    if (BSTArrayBase_InsertUninitialized(&array->size, allocArgs, array->data, array->capacity, index, 4))
        ((unsigned*)array->data)[index] = *elem;
}
