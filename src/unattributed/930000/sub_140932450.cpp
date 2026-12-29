// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap, shrinks or fills in place, destroys elements on zero, sets count)
// sub_140932450: resize array to a2 elements (destroys/grows/shrinks), returns success flag
#include <windows.h>

// Opaque_140932450_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140932450_arr;

namespace {
struct Arr {
    char* data;
    unsigned cap;
    unsigned pad_;
    unsigned count;
};
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
struct BSStringPool__Entry;
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTArray_ConstructItems_321c0(void* a, unsigned int b, unsigned int c);  // 1409321c0
extern "C" void sub_140932250(void* a, unsigned int b, unsigned int c);

extern "C" bool sub_140932450(Opaque_140932450_arr* arr /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    Arr* hdr = (Arr*)arr;  // src: GUESS (medium) array header view
    bool ok = true;  // src: GUESS (medium) success flag
    if (want == 0) {
        // clear: release each 0x20-byte element's two fixed strings
        char* cursor = hdr->data;  // src: GUESS (medium) walks elements to destroy
        if (cursor) {
            unsigned remaining = hdr->count;  // src: GUESS (medium) elements left to destroy
            if (remaining) {
                do {
                    BSFixedString_Release(cursor + 8);
                    BSFixedString_Release(cursor);
                    cursor += 0x20;
                } while (--remaining);
            }
        }
    } else if (want == hdr->count) {
        ok = true;
    } else if (want <= hdr->cap) {
        // fits in current capacity: shrink or fill in place
        if (want < hdr->count)
            sub_140932250(arr, want, hdr->count - want);
        else
            BSTArray_ConstructItems_321c0(arr, hdr->count, want - hdr->count);
    } else {
        // needs more capacity: grow the buffer first
        if (hdr->cap)
            ok = BSTArrayHeapAllocator_Reallocate(arr, want, hdr->count, 0, 0, 0x20);  // src: GUESS (low)
        else
            ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x20);  // src: GUESS (low)
        if (!ok)
            return false;
        BSTArray_ConstructItems_321c0(arr, hdr->count, want - hdr->count);
    }
    hdr->count = want;
    return ok;  // src: GUESS (low)
}
