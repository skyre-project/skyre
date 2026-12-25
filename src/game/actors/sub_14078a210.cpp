// name: BSTArray<int>::Find  // src: GUESS (confidence: medium) (linear scan of an array's data pointer comparing ints to key, returns first match index or 0xfffffff)
// sub_14078a210 -- BSTArray<int>::Find(key): index of the first element equal to *key, or 0xffffffff
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" unsigned sub_14078a210(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */) {
    unsigned result = 0xffffffff;  // src: GUESS (high) -- sentinel for "not found"
    u64 index = 0;  // src: GUESS (high) -- loop cursor
    unsigned nextIndex;  // src: GUESS (high)
    if (arr->size != 0) {
        do {
            if (result != 0xffffffff) break;
            nextIndex = (unsigned)index + 1;
            result = index;
            if (((int*)arr->data)[index] != *key) result = 0xffffffff;
            index = nextIndex;
        } while (nextIndex < arr->size);
    }
    return result;
}
