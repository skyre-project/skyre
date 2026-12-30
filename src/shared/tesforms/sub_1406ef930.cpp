// name: QuickSortPointerArray  // src: GUESS (confidence: medium) (in-place quicksort over pointer array at self+8 using comparator, recursing on left partition, size )
#include "skd_ints.h"
// sub_1406ef930 -- in-place quicksort of the pointer array at self+8 over [lo, hi] using the comparator
// cmp(elem, pivot) (positive = elem goes after the pivot); recurses on the left part, loops on the right.
// Partial: transcribed from the decompiled control flow (goto structure kept), not diff-verified.

// Opaque_1406ef930_pivotTmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ef930_pivotTmp;

// Opaque_1406ef930_swapTmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ef930_swapTmp;

namespace {
// Struct_1406ef930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ef930_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406ef930_self) == 0x20, "Struct_1406ef930_self layout");
}
typedef int (*CmpFn)(void*, void*);
extern "C" void sub_1406ef930(Struct_1406ef930_self* self, CmpFn cmp, unsigned int lo /* src: GUESS (high) */, unsigned int hi /* src: GUESS (high) */);

extern "C" void sub_1406ef930(Struct_1406ef930_self* self, CmpFn cmp, unsigned int lo /* src: GUESS (high) */, unsigned int hi /* src: GUESS (high) */) {
    do {
        if (hi <= lo) return;
        u64 j = hi;  // src: GUESS (medium) right-side scan index
        u64 loStart = lo;  // src: GUESS (medium) original lo, reused for recursion
        char* base = (char*)self->entries;  // src: GUESS (medium) element array
        u64 pivotOff = loStart * 8;  // src: GUESS (medium) byte offset of pivot (element lo)
        u64 storeIdx = loStart;  // src: GUESS (medium) partition store index
        u64 i = loStart;  // src: GUESS (medium) left-side scan index
        if (lo < hi) {
            int cmpRes = 0;  // src: GUESS (low) comparator result
            unsigned long long iOff = 0;  // src: GUESS (low) byte offset of left scan
            unsigned int tmpIdx = 0;  // src: GUESS (low) temp index
            do {
                for (;;) {
                    cmpRes = cmp(((void**)base)[j], *(void**)(base + pivotOff));
                    if (0 < cmpRes) break;
                    iOff = storeIdx * 8;
                    for (;;) {
                        cmpRes = cmp(*(void**)(iOff + base), *(void**)(base + pivotOff));
                        if (0 < cmpRes) break;
                        tmpIdx = (unsigned int)i + 1;
                        i = tmpIdx;
                        iOff += 8;
                        if ((unsigned int)j <= tmpIdx) goto LAB_1406ef9bb;
                    }
                    // re-read base: the comparator may have reallocated the array
                    base = (char*)self->entries;
                    Opaque_1406ef930_swapTmp* swapTmp = (Opaque_1406ef930_swapTmp*)((void**)base)[i];  // src: GUESS (low) swap temp
                    ((void**)base)[i] = ((void**)base)[j];
                    ((void**)base)[j] = swapTmp;
                    storeIdx = i;
                }
                tmpIdx = (unsigned int)j - 1;
                j = tmpIdx;
            } while ((unsigned int)i < tmpIdx);
        LAB_1406ef9bb:
            base = (char*)self->entries;
        }
        Opaque_1406ef930_pivotTmp* pivotTmp = (Opaque_1406ef930_pivotTmp*)*(void**)(base + pivotOff);  // src: GUESS (low) pivot swap temp
        lo = j;
        *(void**)(base + pivotOff) = ((void**)base)[j];
        ((void**)base)[j] = pivotTmp;
        if (lo != 0) sub_1406ef930(self, cmp, loStart, lo - 1);
        if ((unsigned int)(self->count - 1) <= lo) return;
        lo = lo + 1;
    } while (true);
}
