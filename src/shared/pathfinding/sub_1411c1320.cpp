// name: EdgeSortFunction  // src: FO4_PDB (?EdgeSortFunction@@YAHPEBX0@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 5.1)
// sub_1411c1320: qsort-style comparator on records: records whose float at +0x2c lies inside (C1, C2) sort first;
// ties broken by the float at +0x28 (ascending). Returns -1 / 0 / 1.
#include "global_names.h"  // global names

namespace {
// Struct_1411c1320_rec1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c1320_rec1 {
    unsigned char _pad_0[0x28];
    float sortKey;                        // 28  src: GUESS (medium)
    float priorityKey;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c1320_rec1) == 0x30, "Struct_1411c1320_rec1 layout");
}

extern "C" char DAT_14193fa40[];
extern "C" char DAT_141b5bf44[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1411c1320(Struct_1411c1320_rec1* rec1 /* src: GUESS (medium) */, Struct_1411c1320_rec1* rec2 /* src: GUESS (medium) */) {
    float hi = *(float*)kFloat_180;  // src: GUESS (medium) range upper bound
    float key1 = rec1->priorityKey;  // src: GUESS (medium) primary sort key
    float lo = *(float*)kFloat_Neg64;  // src: GUESS (medium) range lower bound
    char inRangeA = (key1 > lo) && (key1 < hi);  // src: GUESS (medium) key inside range
    float key2 = rec2->priorityKey;  // src: GUESS (medium) primary sort key
    char inRangeB = (key2 > lo) && (key2 < hi);  // src: GUESS (medium) key inside range
    if (inRangeA) {
        if (!inRangeB)
            return -1;
    } else {
        if (inRangeB)
            return 1;
    }
    float sortKeyA = rec1->sortKey;  // src: GUESS (medium) tie-break key
    float sortKeyB = rec2->sortKey;  // src: GUESS (medium) tie-break key
    if (!(sortKeyA >= sortKeyB))
        return -1;
    if (sortKeyA > sortKeyB)
        return 1;
    return 0;
}
