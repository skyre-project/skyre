// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes data/cap/count array; grows via GrowWithGap, fills or destroys tail elements)
// Resize array {data@0, cap@8, count@0x10} to a2 elements; returns success flag.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSTArray_BSFixedString_BSTArrayHeapAllocator_ConstructItems(long long* param_1, unsigned int param_2, unsigned int param_3);  // 140be44c0: FillSlotRange
extern "C" void sub_140be4c00(long long* param_1, unsigned int param_2, unsigned int param_3);  // ReleaseSlotRange
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0: BSTArray::AllocateData
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: 140ce0d50: BSFixedString::Release

extern "C" bool sub_140be6f60(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    unsigned char result = 1;  // src: GUESS (medium)
    unsigned int oldCount = 0;  // src: GUESS (medium)
    unsigned int capacity = 0;  // src: GUESS (medium)
    if (newCount == 0) {
        // Shrink to zero: release each old element before dropping the array.
        long long elem = (long long)arr->data;  // src: GUESS (medium)
        if (elem) {
            unsigned int count = arr->size;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    BSFixedString_Release((clib::BSFixedString*)elem);
                    elem += 8;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    oldCount = arr->size;
    if (newCount == oldCount) {
        result = 1;
        goto store;
    }
    capacity = arr->capacity;
    if (newCount > capacity) {
        // Grow storage first if needed, then fill the new tail.
        if (capacity)
            result = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 8);
        else
            result = BSTArrayHeapAllocator_Allocate(arr, newCount, capacity + 8);
        if (!result)
            return result;
        oldCount = arr->size;
        BSTArray_BSFixedString_BSTArrayHeapAllocator_ConstructItems((long long*)arr, oldCount, newCount - oldCount);
        goto store;
    }
    if (newCount < oldCount) {
        // Shrinking in place: release the trailing elements.
        sub_140be4c00((long long*)arr, newCount, oldCount - newCount);
        goto store;
    }
    BSTArray_BSFixedString_BSTArrayHeapAllocator_ConstructItems((long long*)arr, oldCount, newCount - oldCount);
store:
    arr->size = newCount;
    return result;
}
