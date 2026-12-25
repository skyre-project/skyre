// name: QuickSortArray  // src: GUESS (confidence: medium) (recursive partition-then-recurse over [0,count-1] with count at +0x18, sorting in place)
// sub_14018e190 -- partition-and-sort the range [0, count-1] of the array at self (count at +0x18) via sub_14018d3c0 / sub_14018d4f0,
// passing the address of a stack context slot as the second argument (as retail does).
#include "types/Struct_14018d4f0.h"
#include "skd_ints.h"
extern "C" unsigned int QuickSortPartition_8d3c0(void* p /* src: GUESS (low) array base */, void* arg /* src: GUESS (low) context slot address */, unsigned int lo /* src: GUESS (medium) range low index */, unsigned int hi /* src: GUESS (medium) range high index */);  // 14018d3c0
extern "C" void QuickSortRange_8d4f0(void* p /* src: GUESS (low) array base */, void* arg /* src: GUESS (low) context slot address */, unsigned int lo /* src: GUESS (medium) range low index */, unsigned int hi /* src: GUESS (medium) range high index */);

extern "C" void sub_14018e190(Struct_14018d4f0* self) {
    unsigned int count = self->unk18;  // src: GUESS (high) count stored at +0x18 per header comment
    if (count > 1) {
        unsigned int lastIndex = count - 1;  // src: GUESS (medium) last index of range [0, count-1]
        u64 ctx = 0;  // src: GUESS (medium) stack context slot passed by address
        unsigned int pivot = QuickSortPartition_8d3c0(self, &ctx, 0, lastIndex);  // src: GUESS (medium) partition return value
        if (pivot != 0) {
            QuickSortRange_8d4f0(self, &ctx, 0, pivot - 1);
        }
        if (pivot < lastIndex) {
            QuickSortRange_8d4f0(self, &ctx, pivot + 1, lastIndex);
        }
    }
}
