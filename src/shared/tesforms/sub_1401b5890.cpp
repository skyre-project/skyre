// name: BSTArray_UInt32_Resize  // src: GUESS (confidence: medium) (array header layout data@0, capacity@8, count@0x10; grows via BSTArray::GrowWithGap and zero-fills n)
// sub_1401b5890: resize dword array (data@0, cap@8, count@0x10) to 'want', zero-filling new elements; returns success.
#include "types/_nested.h"

// Opaque_1401b5890_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b5890_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
// clears count dwords of the array's data, starting at index first
inline void ClearElements_1401b5890(clib::BSTArray<void>* array, unsigned int first, unsigned int count) {
    unsigned int* element = (unsigned int*)array->data + first;
    for (unsigned int i = 0; i != count; ++i)
        *element++ = 0;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_1b5890.cpp)
extern "C" bool sub_1401b5890(Opaque_1401b5890_arr* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    clib::BSTArray<void>* array = (clib::BSTArray<void>*)arr;  // src: GUESS (medium) raw view of the array header
    bool ok = true;
    if (want != 0 && want != array->size) {
        if (want > array->capacity) {
            if (array->capacity == 0)
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 4);  // BSTArray::AllocateData  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, array->size, 0, 0, 4);  // BSTArray::GrowWithGap  // src: GUESS (low)
            if (ok)
                ClearElements_1401b5890(array, array->size, want - array->size);
        } else if (want >= array->size) {
            ClearElements_1401b5890(array, array->size, want - array->size);
        }
    }
    if (ok)
        array->size = want;
    return ok;
}
