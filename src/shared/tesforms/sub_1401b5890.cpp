// name: BSTArray_UInt32_Resize  // src: GUESS (confidence: medium) (array header layout data@0, capacity@8, count@0x10; grows via BSTArray::GrowWithGap and zero-fills n)
// sub_1401b5890: resize dword array (data@0, cap@8, count@0x10) to 'want', zero-filling new elements; returns success.
#include "types/_nested.h"

// Opaque_1401b5890_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b5890_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" unsigned int sub_1401b5890(Opaque_1401b5890_arr* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    clib::BSTArray<void>* hdr = (clib::BSTArray<void>*)arr;  // src: GUESS (medium) raw view of the array header
    bool ok = true;  // src: GUESS (medium) success flag returned to caller
    unsigned curCount, capacity, numNew;  // src: GUESS (medium) element counts
    unsigned* dst;  // src: GUESS (medium) write cursor into data buffer
    if (want == 0) goto store;
    curCount = hdr->size;
    if (want == curCount) goto store;
    capacity = hdr->capacity;
    if (want <= capacity) goto fill;
    // grow the buffer first; the two helpers differ by whether existing storage is present
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, want, curCount, 0, 0, 4);  // BSTArray::GrowWithGap  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, want, 4);  // BSTArray::AllocateData  // src: GUESS (low)
    if (!ok) return (bool)(false);
    curCount = hdr->size;
    numNew = want - curCount;
    dst = ((unsigned*)hdr->data + (size_t)curCount);
    if (numNew) {
        for (unsigned i = numNew; i; --i) *dst++ = 0;  // zero the newly added elements
    }
    goto store;
fill:
    if (want < curCount) goto store;  // shrinking only updates the count
    numNew = want - curCount;
    dst = ((unsigned*)hdr->data + (size_t)curCount);
    if (numNew) {
        for (unsigned i = numNew; i; --i) *dst++ = 0;  // zero the newly exposed elements
    }
store:
    hdr->size = want;  // commit the new count
    return (bool)(ok);
}
