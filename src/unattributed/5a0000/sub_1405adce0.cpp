// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes [data,capacity,count] array; destroys tail or constructs new elements; grows via GrowWithGap)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void sub_1405adbb0(void** arr, unsigned idx, unsigned cnt);
extern "C" void sub_1405adb30(void** arr, unsigned idx, unsigned cnt);

// Resize a 0x28-byte-element array to 'newCount' entries (destroying tail elements or growing/shifting).
// Layout guess: [0]=data, [2]=capacity, [4]=count.
extern "C" bool sub_1405adce0(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    clib::BSTArray<void>* arrBase = arr;  // src: GUESS (medium)  copy of arr, reused after arr is reassigned
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    u64 elemsLeft;  // src: GUESS (medium)
    char* elemPtr;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)

    if (newCount == 0) {
        // Shrink to zero: destroy every element first.
        elemPtr = (char*)arr->data;
        if (elemPtr) {
            count = arr->size;
            if (count) {
                elemsLeft = count;
                do {
                    BSPlatform_ContentId_dtor(elemPtr);
                    elemPtr += 0x28;
                    --elemsLeft;
                } while (elemsLeft);
            }
        }
        goto L16;
    }

    oldCount = arr->size;
    if (newCount == oldCount) {
        result = true;
        goto L16;
    }

    capacity = arr->capacity;
    if (newCount <= capacity) {
        if (newCount < oldCount) {
            // Shrinking within capacity: destroy the tail.
            sub_1405adbb0((void**)arr, newCount, oldCount - newCount);
            goto L16;
        }
        goto L15;
    }

    // Need more capacity: grow, preserving existing elements.
    if (capacity)
        grown = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x28);
    else
        grown = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x28);
    result = grown;
    if (grown) {
        oldCount = arrBase->size;
        arr = arrBase;
        goto L15;
    }
    return result;

L15:
    // Construct the newly added elements.
    sub_1405adb30((void**)arr, oldCount, newCount - oldCount);
L16:
    arrBase->size = newCount;
    return result;
}
