// name: BSTArray_FindPointerIndex  // src: GUESS (confidence: medium) (loops over pointer array comparing each element to key, returns index or 0xffffffff sentinel)
// sub_14078a270 -- BSTArray<T*>::Find(key): index of the first element equal to *key, or 0xffffffff
#include "types/_nested.h"
#include "skd_ints.h"

// body: MUDCRAB (unmapped/support/Obj78a270.cpp)
extern "C" unsigned sub_14078a270(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned result = 0xffffffff;
    for (unsigned i = 0; i < arr->size && result == 0xffffffff; ++i) {
        if (((s64*)arr->data)[i] == *key)
            result = i;
    }
    return result;
}
