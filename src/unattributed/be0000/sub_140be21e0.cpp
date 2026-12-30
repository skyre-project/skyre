// name: QuickSortFloatKeyRecords  // src: GUESS (confidence: medium) (recursive partition sort on 8-byte records keyed by low float; data at *self, count at self+0x10)
#include "skd_ints.h"
// sub_140be21e0: recursive quicksort over 8-byte records (data at *a1, count at a1+0x10) keyed by the float in the low dword; a2 is only passed through.

// Opaque_140be21e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be21e0_ctx;

namespace {
// Struct_140be21e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be21e0_self {
    void* records;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140be21e0_self) == 0x18, "Struct_140be21e0_self layout");
}

extern "C" unsigned int sub_140be21e0(Struct_140be21e0_self* self, Opaque_140be21e0_ctx* ctx /* src: GUESS (low) */, unsigned int lo, unsigned int hi) {
    unsigned int result = 0;
    if (lo < hi) {
        unsigned int left = lo;  // src: GUESS (medium)
        unsigned long long* records;  // src: GUESS (medium)
        unsigned int leftScan;  // src: GUESS (medium)
        unsigned int rightScan;  // src: GUESS (medium)
        do {
            records = (unsigned long long*)self->records;
            leftScan = left;
            rightScan = hi;
            if (left < hi) {
                for (;;) {
                    records = (unsigned long long*)self->records;
                    float pivot = *(float*)&records[left];  // src: GUESS (medium)
                    while (pivot < *(float*)&records[rightScan]) {
                        if (leftScan >= --rightScan)
                            goto L7;
                    }
                    while (pivot >= *(float*)&records[leftScan]) {
                        if (++leftScan >= rightScan)
                            goto L7;
                    }
                    u64 tmp = records[leftScan];  // src: GUESS (medium)
                    records[leftScan] = records[rightScan];
                    records[rightScan] = tmp;
                }
            }
        L7: {
            // swap the pivot record into its final slot
            u64 t = records[left];  // src: GUESS (medium)
            records[left] = records[rightScan];
            records[rightScan] = t;
        }
            if (rightScan)
                sub_140be21e0(self, ctx, left, rightScan - 1);
            result = self->count - 1;
            if (rightScan >= result)
                break;
            left = rightScan + 1;
        } while (rightScan + 1 < hi);
    }
    return result;
}
