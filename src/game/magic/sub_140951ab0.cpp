// name: SortedFormSet::Contains  // src: GUESS (confidence: medium) (binary search over sorted uint64 keys at this->data with count at +0x10, returns found flag; caller )
// Binary search for *key in sorted uint64 array (this->data at +0, count at +0x10); returns found.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" bool sub_140951ab0(clib::BSTArray<void>* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    int entryCount = self->size;  // src: GUESS (high)
    unsigned char hit = 0;  // src: GUESS (medium)
    int lowIdx = 0;  // src: GUESS (medium)
    unsigned int matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    int highIdx;  // src: GUESS (medium)
    if (entryCount == 0) goto lbl11;
    highIdx = entryCount - 1;
    if (highIdx < 0) goto lbl11;
    while (matchIdx == 0xFFFFFFFFu) {
        unsigned int midIdx = lowIdx + ((highIdx - lowIdx) >> 1);  // src: GUESS (medium)
        unsigned long long midKey = ((unsigned long long*)self->data)[(unsigned long long)midIdx];  // src: GUESS (medium)
        if (*key > midKey) {
            lowIdx = (int)midIdx + 1;
        } else if (*key >= midKey) {
            matchIdx = midIdx;
            hit = 1;
        } else {
            highIdx = (int)midIdx - 1;
        }
        if (lowIdx > highIdx) {
            if (matchIdx != 0xFFFFFFFFu) goto fin;
            goto lbl11;
        }
    }
    goto fin;
lbl11:
    matchIdx = lowIdx;
fin: {
    unsigned int resultIdx = hit ? matchIdx : 0xFFFFFFFFu;  // src: GUESS (medium)
    return resultIdx != 0xFFFFFFFFu;
}
}
