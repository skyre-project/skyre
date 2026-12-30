// name: QuickSortUInt32Array  // src: GUESS (confidence: medium) (Hoare-style quicksort partition on a uint32 array at self+8 with count at self+0x18, recursing on bo)
// Quicksort partition step over a uint32 array (count @+0x18, data @+0x8), recursing via sub_14124ff20.
#include "types/Struct_14124ff20.h"
extern "C" void QuickSortUInt32Range(void* self /* src: GUESS (medium) */, void* tmp /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */);

extern "C" void sub_141250090(Struct_14124ff20* self /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (high)
    if (count > 1) {
        unsigned lastIndex = count - 1;  // src: GUESS (medium)
        unsigned* dataBegin = (unsigned int*)self->indices;  // src: GUESS (medium)
        unsigned leftIndex = 0;  // src: GUESS (medium)
        unsigned rightIndex = count - 1;  // src: GUESS (medium)
        char scratch[8];  // src: GUESS (low)
    LABEL_4:
        unsigned* data = (unsigned int*)self->indices;  // src: GUESS (medium)
        unsigned pivot = *dataBegin;  // src: GUESS (medium)
        do {
            if (data[rightIndex] <= pivot) {
                unsigned cur;  // src: GUESS (medium)
                for (;;) {
                    cur = data[leftIndex];
                    if (cur > pivot)
                        break;
                    leftIndex = leftIndex + 1;
                    if (leftIndex >= rightIndex)
                        goto LABEL_7;
                }
                data[leftIndex] = data[rightIndex];
                data[rightIndex] = cur;
                goto LABEL_4;
            }
            --rightIndex;
        } while (leftIndex < rightIndex);
    LABEL_7: {
        unsigned swapVal = *data;  // src: GUESS (medium)
        unsigned* slot = &data[rightIndex];  // src: GUESS (medium)
        *data = *slot;
        *slot = swapVal;
    }
        if (rightIndex)
            QuickSortUInt32Range(self, scratch, 0, rightIndex - 1);
        if (rightIndex < self->count - 1)
            QuickSortUInt32Range(self, scratch, rightIndex + 1, lastIndex);
    }
}
