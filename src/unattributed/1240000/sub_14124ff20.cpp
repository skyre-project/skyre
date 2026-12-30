// name: QuickSortUInt32Range  // src: GUESS (confidence: medium) (recursive Hoare-style partition swapping uint32 elements in a base array bounded by count at ctx+0x1)
// Recursive quicksort partition over a uint32 array (base [a1+8], count [a1+0x18]), range [a3..a4].
#include "types/Struct_14124ff20.h"
extern "C" void sub_14124ff20(Struct_14124ff20* ctx /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);

extern "C" void sub_14124ff20(Struct_14124ff20* ctx /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    unsigned left;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)
    unsigned j;  // src: GUESS (medium)
    unsigned pivotValue;  // src: GUESS (medium)
    unsigned cur;  // src: GUESS (low)
    unsigned tmp;  // src: GUESS (low)
    unsigned* data;  // src: GUESS (medium)
    unsigned* pivot;  // src: GUESS (medium)
    unsigned* lastSlot;  // src: GUESS (medium)
    size_t pivotOffset;  // src: GUESS (medium)
    if (lo >= hi)
        return;
    left = lo;
    do {
        data = (unsigned int*)ctx->indices;
        i = left;
        j = hi;
        pivotOffset = (size_t)left * 4;
        pivot = (unsigned*)((char*)data + pivotOffset);
        if (left < hi) {
            for (;;) {
                data = (unsigned int*)ctx->indices;
                pivotValue = *pivot;
                while (data[j] > pivotValue) {
                    if (i >= --j)
                        goto partitionDone;  // src: GUESS (low)
                }
                for (;;) {
                    cur = data[i];
                    if (cur > pivotValue)
                        break;
                    if (++i >= j)
                        goto partitionDone;  // src: GUESS (low)
                }
                data[i] = data[j];
                data[j] = cur;
            }
        }
    partitionDone:
        tmp = *(unsigned*)((char*)data + pivotOffset);
        lastSlot = &data[j];
        *(unsigned*)((char*)data + pivotOffset) = *lastSlot;
        *lastSlot = tmp;
        if (j)
            sub_14124ff20(ctx, extra, left, j - 1);
        if (j >= ctx->count - 1)
            break;
        left = j + 1;
    } while (j + 1 < hi);
}
