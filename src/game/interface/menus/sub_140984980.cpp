// name: QuickSortPartitionByFlagKey  // src: GUESS (confidence: low) (Hoare-style partition of 32-byte records keyed on a flag byte at +0x1c and float at +0x18; swaps via)
#include "skd_ints.h"
// Partition 32-byte records [lo,hi] around pivot at index lo (flag/key ordering); returns final hi index.

namespace {
// Struct_140984980_hiRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140984980_hiRec {
    unsigned char _pad_0[0x18];
    float loKey;                        // 18  src: GUESS (low)
    unsigned char isSelected;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140984980_hiRec) == 0x20, "Struct_140984980_hiRec layout");
}
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" unsigned int sub_140984980(s64* base /* src: GUESS (medium) */, __int64 unused /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    char* records;  // src: GUESS (medium)
    char* recordsReload;  // src: GUESS (medium)
    Struct_140984980_hiRec* hiRec;  // src: GUESS (medium)
    Struct_140984980_hiRec* loRec;  // src: GUESS (medium)
    unsigned int hiIdx;  // src: GUESS (medium)
    unsigned int loIdx;  // src: GUESS (medium)
    unsigned long long pivotOff;  // src: GUESS (medium)
    unsigned char pivotFlag;  // src: GUESS (medium)
    float loKey;  // src: GUESS (low)
    char tmp[0x20];  // src: GUESS (medium)

    records = (char*)(*base);
    hiIdx = hi;
    pivotOff = (unsigned long long)lo << 5;
    loIdx = lo;
    if (lo < hi) {
    LABEL_2:
        recordsReload = (char*)(*base);
    L_outer1:
        pivotFlag = *(unsigned char*)(records + pivotOff + 0x1c);
        hiRec = (Struct_140984980_hiRec*)(recordsReload + ((unsigned long long)hiIdx << 5));
        if (hiRec->isSelected)
            goto L_b;
        if (!pivotFlag)
            goto L_9;
    L_10:
        if (loIdx >= --hiIdx)
            goto L_11;
        goto L_outer1;
    L_b:
        if (!pivotFlag)
            goto L_5;
    L_9:
        if (hiRec->loKey > *(float*)(records + pivotOff + 0x18))
            goto L_10;
    L_5:
        loRec = (Struct_140984980_hiRec*)(recordsReload + ((unsigned long long)loIdx << 5));
        if (loRec->isSelected) {
            if (!pivotFlag)
                goto L_16;
        } else if (pivotFlag) {
            goto L_18;
        }
        loKey = loRec->loKey;
        if (loKey >= *(float*)(records + pivotOff + 0x18) && loKey > *(float*)(records + pivotOff + 0x18))
            goto L_18;
    L_16:
        if (++loIdx >= hiIdx)
            goto L_11;
        goto L_5;
    L_18:
        // swap the two out-of-place records via the 32-byte temp
        MemSwapViaTemp(loRec, hiRec, tmp, 0x20u);
        goto LABEL_2;
    }
    goto L_12;
L_11:
    records = (char*)(*base);
L_12:
    // move pivot record into its final slot at hiIdx
    MemSwapViaTemp(records + pivotOff, records + ((unsigned long long)hiIdx << 5), tmp, 0x20u);  // src: GUESS (low)
    return hiIdx;  // src: GUESS (low)
}
