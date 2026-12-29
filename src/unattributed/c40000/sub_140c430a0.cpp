// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via BSTArray::GrowWithGap, shrinks, clears, and sets count at +0x10)
// Resizes the element array at arr to newCount entries (clear/shrink/grow); returns success.
#include "types/_nested.h"
#include "skd_ints.h"
struct Arr3;
extern "C" void BSTArray_dtor_42d70(Arr3* s);  // 140c42d70
extern "C" void sub_140c42e80(char** arr, unsigned start, unsigned count);
extern "C" void sub_140c42f50(long long* arrayData /* src: GUESS (medium) */, unsigned int param_2, unsigned int param_3);
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_140c430a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned char success = 1;  // src: GUESS (medium)
    unsigned oldCount = 0;  // src: GUESS (medium)
    unsigned capacity = 0;  // src: GUESS (medium)
    clib::BSTArray<void>* base = arr;  // src: GUESS (medium)
    if (!newCount) {
        if (arr->data) {
            unsigned elemTotal = arr->size;  // src: GUESS (medium)
            if (elemTotal) {
                long long elem = (long long)arr->data + 8;  // src: GUESS (medium)
                u64 remaining = elemTotal;  // src: GUESS (medium)
                do {
                    BSTArray_dtor_42d70((Arr3*)elem);
                    elem += 0x20;
                    --remaining;
                } while (remaining);
            }
        }
        goto L16;
    }
    oldCount = arr->size;
    if (newCount == oldCount) {
        success = 1;
        goto L16;
    }
    capacity = arr->capacity;
    if (newCount <= capacity) {
        if (newCount < oldCount) {
            sub_140c42f50((long long*)arr, newCount, oldCount - newCount);
            goto L16;
        }
        goto L15;
    }
    if (capacity)
        success = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x20);  // src: GUESS (low)
    else
        success = BSTArrayHeapAllocator_Allocate(arr, newCount, capacity + 0x20);  // src: GUESS (low)
    if (!success)
        return success;  // src: GUESS (low)
    oldCount = base->size;
    arr = base;
L15:
    sub_140c42e80((char**)arr, oldCount, newCount - oldCount);
L16:
    base->size = newCount;
    return success;  // src: GUESS (low)
}
