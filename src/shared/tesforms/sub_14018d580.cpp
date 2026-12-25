// name: ClearAndFreeElementArray  // src: GUESS (confidence: medium) (frees each 0x18-byte element via sub_1415a743c, optionally frees the array buffer, then zeroes size)
// sub_14018d580 -- free every 0x18-byte element buffer in the array at p[0] (count at p+0x10), then optionally
// sub_140ce0ed0(p) when the array pointer is set and del != 0, and clear the count.
#include "types/_nested.h"
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* obj);  // 140ce0ed0

extern "C" void sub_14018d580(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned char del /* src: GUESS (medium) */) {
    // Free each element's buffer before the array itself is released.
    if (arr->size != 0) {
        void** elem;  // src: GUESS (medium)
        void** end;  // src: GUESS (medium)
        elem = (void**)arr->data;
        end = elem + arr->size;
        for (; elem != end; ++elem) {
            operator_delete_sized(*elem, 0x18);
        }
    }
    // Free the buffer only when the caller asks for it; the count is cleared either way.
    if (arr->data != nullptr) {
        if (del != 0) {
            BSTArrayHeapAllocator_Deallocate(arr);
        }
        arr->size = 0;
    }
}
