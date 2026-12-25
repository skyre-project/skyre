// name: BSTArray_FindPointerIndex  // src: GUESS (confidence: medium) (loops over pointer array comparing each element to key, returns index or 0xffffffff sentinel)
// sub_14078a270 -- BSTArray<T*>::Find(key): index of the first element equal to *key, or 0xffffffff
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" unsigned sub_14078a270(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned result = 0xffffffff;  // src: GUESS (high) sentinel returned when not found
    unsigned idx = 0;  // src: GUESS (high) loop index
    if (arr->size != 0) {  // count lives at offset 16 of the array
        do {
            if (result != 0xffffffff) break;
            unsigned next = idx + 1;  // src: GUESS (high) advance before compare
            result = idx;
            if (*(long long*)((long long)arr->data + (unsigned long long)idx * 8) != *key) result = 0xffffffff;
            idx = next;
        } while (idx < arr->size);
    }
    return result;
}
