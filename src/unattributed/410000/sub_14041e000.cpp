// name: ArrayPartitionRecursive<FollowerDist,ArrayQuickSortFunctor<FollowerDist>,BSScrapArrayAllocator>  // src: FO4_PDB (??$ArrayPartitionRecursive@UFollowerDist@@U?$ArrayQuickSortFunctor@UFollowerDist@@@@VBSScrapArrayAllocator@@@@YAIAEAV?$BSTArray@UFollowerDist@@VBSScrapArrayAllocator@@@@AEBU?$ArrayQuickSortFunctor@UFollowerDist@@@@II@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.6, 5.8 above the next one)
#include "skd_ints.h"

namespace {
// Struct_14041e000_records_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14041e000_records_el {
    unsigned char unk00[0xC];           // 00
    float sortKey;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];         // 10
};
}

namespace {
// Struct_14041e000_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041e000_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14041e000_unk08_el) == 0x18, "Struct_14041e000_unk08_el layout");
}
// name: QuickSort_0x18Records  // src: GUESS (confidence: medium) (recursive quicksort on float keys at +0xc)
// sub_14041e000 -- recursive quicksort over 0x18-byte records (float key at +0xc, tie-break float at +8),
// base at self+8, count dword at self+0x18. Partition with a 24-byte swap (sub_140ce0f40), recurse on the
// left part. Partial: transcribed from the decompiled control flow (goto structure kept), not diff-verified.

// Opaque_14041e000_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041e000_p2;

namespace {
// Struct_14041e000_hiRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041e000_hiRec {
    unsigned char _pad_0[0x8];
    float tieKey;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14041e000_hiRec) == 0x10, "Struct_14041e000_hiRec layout");
}

namespace {
// Struct_14041e000_pivotRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041e000_pivotRec {
    unsigned char _pad_0[0xC];
    float pivotKey;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14041e000_pivotRec) == 0x10, "Struct_14041e000_pivotRec layout");
}

namespace {
// Struct_14041e000_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041e000_self {
    unsigned char _pad_0[0x8];
    Struct_14041e000_unk08_el* records;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14041e000_self) == 0x20, "Struct_14041e000_self layout");
}
extern "C" void MemSwapViaTemp(void* a, void* b, void* tmp, unsigned int n);  // 140ce0f40
extern "C" void sub_14041e000(Struct_14041e000_self* self, Opaque_14041e000_p2* p2, unsigned int lo /* src: GUESS (high) */, unsigned int hi /* src: GUESS (high) */);

extern "C" void sub_14041e000(Struct_14041e000_self* self, Opaque_14041e000_p2* sortContext /* src: GUESS (low) */, unsigned int lo /* src: GUESS (high) */, unsigned int hi /* src: GUESS (high) */) {
    if (!(lo < hi)) return;
    unsigned int split = lo;  // src: GUESS (medium) (partition boundary index)
    do {
        u64 left = split;  // src: GUESS (medium) (range start for this pass)
        char* records = (char*)self->records;  // src: GUESS (medium) (record array base)
        u64 rightScan = hi;  // src: GUESS (medium) (downward scan index)
        u64 lowScan = 0;  // src: GUESS (medium) (upward scan index)
        Struct_14041e000_pivotRec* pivotRec = 0;  // src: GUESS (medium) (pivot record)
        Struct_14041e000_hiRec* pivotTie = 0;  // src: GUESS (low) (pivot record, tie-break read)
        Struct_14041e000_hiRec* hiRec = 0;  // src: GUESS (medium) (record at downward scan)
        Struct_14041e000_hiRec* loRec = 0;  // src: GUESS (medium) (record at upward scan)
        float pivotKey = 0.0f;  // src: GUESS (medium) (pivot float key)
        float curKey = 0.0f;  // src: GUESS (medium) (key of scanned record)
        bool cmp = false;  // src: GUESS (medium) (comparison result)
        unsigned int nextIdx = 0;  // src: GUESS (low) (next scan index)
        char swapTmpA[24];  // src: GUESS (medium) (24-byte swap temp)
        char swapTmpB[24];  // src: GUESS (medium) (24-byte swap temp)
        if (split < hi) {
            pivotRec = (Struct_14041e000_pivotRec*)&((Struct_14041e000_records_el*)records)[left];
            pivotTie = (Struct_14041e000_hiRec*)&((Struct_14041e000_records_el*)records)[left];
            lowScan = left;
            do {
                records = (char*)self->records;
                pivotKey = pivotRec->pivotKey;
                for (;;) {
                    curKey = ((Struct_14041e000_records_el*)records)[rightScan].sortKey;
                    hiRec = (Struct_14041e000_hiRec*)&((Struct_14041e000_records_el*)records)[rightScan];
                    if (curKey == pivotKey)
                        cmp = !(pivotTie->tieKey >= hiRec->tieKey);
                    else
                        cmp = pivotKey < curKey;  // src: GUESS (low)
                    if (!cmp) break;
                    nextIdx = (unsigned int)rightScan - 1;
                    rightScan = nextIdx;
                    if (nextIdx <= (unsigned int)lowScan) goto LAB_14041e0b2;
                }
                for (;;) {
                    curKey = ((Struct_14041e000_records_el*)records)[lowScan].sortKey;
                    loRec = (Struct_14041e000_hiRec*)&((Struct_14041e000_records_el*)records)[lowScan];
                    if (curKey == pivotKey)
                        cmp = !(pivotTie->tieKey >= loRec->tieKey);
                    else
                        cmp = pivotKey < curKey;  // src: GUESS (low)
                    if (cmp) break;
                    nextIdx = (unsigned int)lowScan + 1;
                    lowScan = nextIdx;
                    if ((unsigned int)rightScan <= nextIdx) goto LAB_14041e0b2;
                }
                MemSwapViaTemp(loRec, hiRec, swapTmpA, 0x18);
            } while (true);
        }
    LAB_14041e0b2:
        split = rightScan;
        MemSwapViaTemp((self->records)[left].unk00, (self->records)[rightScan].unk00, swapTmpB, 0x18);
        if (split != 0) sub_14041e000(self, sortContext, left, split - 1);
    } while (split < (unsigned int)(self->count - 1) && (split = split + 1, split < hi));
}
