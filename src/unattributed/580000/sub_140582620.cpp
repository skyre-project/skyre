// name: BSTArray_BSFixedString_Resize  // src: GUESS (confidence: medium) (resizes an array of BSFixedString {data, cap +8, size +0x10}: 0 releases every string, shrinking releases the tail (sub_140582580), growing reallocates (sub_140ce0d50 / sub_140ce0cd0) and zero-fills; returns false only when the allocation fails)
// Retail 0x140582620 (241 B).
#include "types/_nested.h"
#include <string.h>
#include "skd_ints.h"

extern "C" void BSFixedString_Release(void* str /* src: GUESS (medium) */);  // 140eb1100: BSFixedString dtor
extern "C" void BSTArray_BSFixedString_DestructRange(void* arr /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */);  // 140582580
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (medium) */, unsigned int gap /* src: GUESS (medium) */, unsigned int tail /* src: GUESS (medium) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0

extern "C" bool sub_140582620(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned* sizeField = &arr->size;  // src: GUESS (medium) element count at +0x10
    if (newSize == 0) {
        // Clearing: release every stored string, then set the count to 0.
        char** storage = (char**)arr->data;  // src: GUESS (medium) element storage
        if (storage) {
            unsigned count = *sizeField;  // src: GUESS (medium)
            for (u64 remaining = count; remaining != 0; --remaining) {  // src: GUESS (medium)
                BSFixedString_Release(storage);
                ++storage;
            }
        }
        *sizeField = newSize;
        return ok;
    }
    unsigned size = *sizeField;  // src: GUESS (medium) current count
    if (newSize == size) {
        *sizeField = newSize;
        return true;
    }
    unsigned cap = arr->capacity;  // src: GUESS (medium) capacity at +8
    if (newSize <= cap) {
        // Fits in the existing capacity: shrink releases the tail, grow zero-fills.
        if (newSize < size) {
            BSTArray_BSFixedString_DestructRange(arr, newSize, size - newSize);
        } else {
            unsigned add = newSize - size;  // src: GUESS (medium) number of new slots
            if (add) memset(&((unsigned long long*)arr->data)[(unsigned long long)size], 0, (unsigned long long)add * 8);
        }
        *sizeField = newSize;
        return ok;
    }
    // Needs more capacity: reallocate, then zero-fill the new slots.
    if (cap)
        ok = BSTArrayHeapAllocator_Reallocate(arr, newSize, size, 0, 0, 8);
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, newSize, 8);
    if (!ok) return false;
    unsigned cur = *sizeField;  // src: GUESS (medium) count after reallocation
    unsigned add = newSize - cur;  // src: GUESS (medium) number of new slots
    if (add) memset(&((unsigned long long*)arr->data)[(unsigned long long)cur], 0, (unsigned long long)add * 8);
    *sizeField = newSize;
    return ok;
}
