// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap, zero-fills new dword elements, stores new count at +0x10)
// sub_1404681d0: cloned from sub_1401b5890 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404681d0: resize dword array (data@0, cap@8, count@0x10) to 'want', zero-filling new elements; returns success.
#include "types/_nested.h"

// Opaque_1404681d0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404681d0_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" unsigned int sub_1404681d0(Opaque_1404681d0_arr* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    clib::BSTArray<void>* hdr = (clib::BSTArray<void>*)arr;  // raw view: data@0, cap@8, count@0x10 (src: GUESS (low))
    bool ok = true;  // src: GUESS (medium) (success flag, returned at the end)
    unsigned curCount;  // src: GUESS (high)
    unsigned capacity;  // src: GUESS (high)
    unsigned added;  // src: GUESS (medium)
    unsigned* dst;  // src: GUESS (medium)
    if (newCount == 0) goto store;
    curCount = hdr->size;
    if (newCount == curCount) goto store;
    capacity = hdr->capacity;
    if (newCount <= capacity) goto fill;
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 4);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 4);  // src: GUESS (low)
    if (!ok) return (bool)(false);
    curCount = hdr->size;
    added = newCount - curCount;
    dst = ((unsigned*)hdr->data + (size_t)curCount);
    if (added) {
        for (unsigned i = added; i; --i) *dst++ = 0;  // zero-fill new elements (src: GUESS (low) loop counter)
    }
    goto store;
fill:
    if (newCount < curCount) goto store;
    added = newCount - curCount;
    dst = ((unsigned*)hdr->data + (size_t)curCount);
    if (added) {
        for (unsigned i = added; i; --i) *dst++ = 0;  // zero-fill new elements (src: GUESS (low) loop counter)
    }
store:
    hdr->size = newCount;
    return (bool)(ok);
}
