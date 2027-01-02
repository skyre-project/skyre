// name: BSTArray_FindPtrIndex  // src: GUESS (confidence: medium) (linear scan of pointer array at *self, count at +0x10, returns index or -1)
// sub_1403134c0 -- linear search of a pointer array (data at *self, count at self+0x10) for
// *key; returns the index of the first match or 0xffffffff.
#include "types/_nested.h"
#include "skd_ints.h"

// body: MUDCRAB (unmapped/support/Obj78a270.cpp)
extern "C" unsigned sub_1403134c0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned result = 0xffffffff;
    for (unsigned i = 0; i < arr->size && result == 0xffffffff; ++i) {
        if (((s64*)arr->data)[i] == *key)
            result = i;
    }
    return result;
}
