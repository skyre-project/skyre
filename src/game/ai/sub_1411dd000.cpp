// name: BSTSmallArray::SetSize  // src: GUESS (confidence: medium) (resizes the array, destroys trimmed elements, grows via allocator helpers, updates count word at arr)
// sub_1411dd000: resize a BSTSmallArray<T, 2> (sizeof(T) == 0x38, inline storage == 0x70)
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" long long sub_1411dcab0(void* array, unsigned int index, unsigned int count);
extern "C" unsigned long long sub_1411dcb80(void* container, unsigned int startIndex, unsigned int count);
extern "C" void BSVirtualPathingNode_dtor(void* self);  // 141203690

extern "C" bool sub_1411dd000(int* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    bool result = true;  // src: GUESS (medium)
    if (!newCount) {
        int capWord = *arr;  // src: GUESS (low)
        char* elems = (char*)(arr + 2);  // src: GUESS (medium)
        char* dataPtr = elems;  // src: GUESS (medium)
        if (capWord >= 0)
            dataPtr = *(char**)elems;
        if (dataPtr) {
            unsigned int elemCount = arr[0x1E];  // src: GUESS (medium)
            if (capWord >= 0)
                elems = *(char**)elems;
            if (elemCount) {
                u64 remaining = elemCount;  // src: GUESS (high)
                do {
                    BSVirtualPathingNode_dtor(elems);
                    elems += 0x38;
                    --remaining;
                } while (remaining);
            }
        }
        arr[0x1E] = 0;
        return result;
    }

    unsigned int oldSize = arr[0x1E];  // src: GUESS (high)
    if (newCount == oldSize) {
        arr[0x1E] = newCount;
        return true;
    }

    // low 31 bits of the count word hold capacity; the sign bit selects heap vs inline storage
    unsigned int capacity = *arr & 0x7FFFFFFF;  // src: GUESS (medium)
    if (newCount <= capacity) {
        if (newCount < oldSize) {
            sub_1411dcb80(arr, newCount, oldSize - newCount);
            arr[0x1E] = newCount;
            return result;
        }
        sub_1411dcab0(arr, oldSize, newCount - oldSize);
        arr[0x1E] = newCount;
        return result;
    }

    if (capacity)
        result = BSTSmallArrayHeapAllocatorCore_Reallocate(arr, newCount, oldSize, 0, 0, 0x38, 0x70);
    else
        result = BSTSmallArrayHeapAllocatorCore_Allocate(arr, newCount, 0x38, 0x70);

    if (result) {
        unsigned int curCount = arr[0x1E];  // src: GUESS (medium)
        sub_1411dcab0(arr, curCount, newCount - curCount);
        arr[0x1E] = newCount;
    }
    return result;
}
