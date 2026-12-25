// name: hkArrayBase::expandOne  // src: GUESS (confidence: low) (computes end-begin element count, grows via sub_141051760, returns begin+index slot or null)
// Computes element pointer (begin + index) via sub_141051760 into *out; null if count at +0x10 is 0.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void hkRefCountedArray_RemoveRange(void* self /* src: GUESS (medium) array object */, unsigned int idx /* src: GUESS (medium) element index */, unsigned int flag /* src: GUESS (low) grow flag */);  // 141051760

extern "C" void** sub_141051860(clib::BSTArray<void>* self, void** out /* src: GUESS (medium) result slot */, s64* other /* src: GUESS (low) pointer to end field */) {
    long long count = (*other - (long long)self->data) >> 3;  // src: GUESS (medium) element count from end - begin
    unsigned int index = count;  // src: GUESS (medium) truncated element index
    hkRefCountedArray_RemoveRange(self, index, 1u);
    if (self->size) {
        void** begin = (void**)self->data;  // src: GUESS (medium) element storage base
        *out = begin + index;
        return out;
    } else {
        *out = 0;
        return out;
    }
}
