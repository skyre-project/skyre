// name: QuickSortEntries  // src: GUESS (confidence: medium) (recursive partition sort on 32-byte records keyed by float at +0x18, flag at +0x1C)
#include "types/Struct_1409843b0.h"

namespace {
// Struct_140984aa0_base: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140984aa0_base {
    unsigned char _pad_0[0x18];
    float sortKey;                        // 18  src: GUESS (medium)
    unsigned char isPriority;                // 1C  src: GUESS (low)
};
}

namespace {
// Struct_140984aa0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140984aa0_list {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140984aa0_list) == 0x18, "Struct_140984aa0_list layout");
}

namespace {
// Struct_140984aa0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140984aa0_cur {
    unsigned char _pad_0[0x18];
    float sortKey;                        // 18  src: GUESS (medium)
    unsigned char isPriority;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140984aa0_cur) == 0x20, "Struct_140984aa0_cur layout");
}
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40
extern "C" long long sub_140984aa0(Struct_140984aa0_list* list /* src: GUESS (medium) */, Struct_1409843b0* unusedCtx /* src: GUESS (low) */, unsigned first /* src: GUESS (medium) */, unsigned last /* src: GUESS (medium) */);

// Recursive quicksort over 32-byte records: float key at +0x18, flag byte at +0x1C.
extern "C" long long sub_140984aa0(Struct_140984aa0_list* list /* src: GUESS (low) */, Struct_1409843b0* unusedCtx /* src: GUESS (low) */, unsigned first /* src: GUESS (low) */, unsigned last /* src: GUESS (low) */) {
    long long result = 0;
    char pivotSave[32];  // src: GUESS (medium)  // holds the pivot record during the partition swap
    char swapTmp[32];  // src: GUESS (medium)  // scratch record for MemSwapViaTemp
    char* base;  // src: GUESS (medium)  // record array base, reloaded from *list
    char* data;  // src: GUESS (medium)  // record array base used inside the partition loop
    Struct_140984aa0_cur* pivot;  // src: GUESS (medium)  // record at index j (candidate pivot/right scan)
    Struct_140984aa0_cur* cur;  // src: GUESS (medium)  // record at index i (left scan)
    unsigned lo, i, j;  // src: GUESS (medium)  // lo: range start, i: left scan, j: right scan
    long long loOffset;  // src: GUESS (medium)  // byte offset of record lo (32 * lo)
    unsigned char pivotFlag;  // src: GUESS (medium)  // flag byte (+0x1C) of the pivot record
    float curKey;  // src: GUESS (medium)  // float key (+0x18) of record at i
    if (first >= last)
        return result;
    lo = first;
    do {
        base = (char*)list->entries;
        i = lo;
        j = last;
        loOffset = 0x20LL * lo;
        if (lo >= last)
            goto LABEL_14;
    LABEL_4:
        data = (char*)list->entries;
        do {
            pivotFlag = ((Struct_140984aa0_base*)((char*)base + loOffset))->isPriority;
            pivot = &((Struct_140984aa0_cur*)data)[j];
            if (pivot->isPriority) {
                if (!pivotFlag)
                    goto LABEL_7;
            } else if (pivotFlag) {
                goto LABEL_12;
            }
            if (pivot->sortKey <= ((Struct_140984aa0_base*)((char*)base + loOffset))->sortKey) {
                while (1) {
                LABEL_7:
                    cur = &((Struct_140984aa0_cur*)data)[i];
                    if (cur->isPriority) {
                        if (!pivotFlag)
                            goto LABEL_22;
                    } else if (pivotFlag) {
                        goto LABEL_24;
                    }
                    curKey = cur->sortKey;
                    if (curKey >= ((Struct_140984aa0_base*)((char*)base + loOffset))->sortKey && curKey > ((Struct_140984aa0_base*)((char*)base + loOffset))->sortKey) {
                    LABEL_24:
                        MemSwapViaTemp(cur, pivot, swapTmp, 0x20u);
                        goto LABEL_4;
                    }
                LABEL_22:
                    if (++i >= j)
                        goto LABEL_13;
                }
            }
        LABEL_12:
            --j;
        } while (i < j);
    LABEL_13:
        base = (char*)list->entries;
    LABEL_14:
        MemSwapViaTemp(loOffset + base, base + 0x20LL * j, pivotSave, 0x20u);
        if (j)
            sub_140984aa0(list, unusedCtx, lo, j - 1);  // src: GUESS (low)
        result = (unsigned)(list->entryCount - 1);  // count at list+0x10, minus one
        if (j >= (unsigned)result)
            break;
        lo = j + 1;
    } while (j + 1 < last);
    return result;
}
