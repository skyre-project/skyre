#include "skd_ints.h"

namespace {
// Struct_14107f530_a1_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14107f530_a1_el {
    unsigned char unk00[0x10];          // 00
    float sortKey;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4C];        // 14
};
}

namespace {
// Struct_14107f530_swapRec_a: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14107f530_swapRec_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;  // 50
};
static_assert(sizeof(Struct_14107f530_swapRec_a) == 0x58, "Struct_14107f530_swapRec_a layout");
}

// name: QuickSortRecordsByFloatKey  // src: GUESS (confidence: medium) (recursive quicksort on 0x60-byte records keyed by float at +0x10; no owning class visible)
extern "C" void sub_14107f530(char* arr /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);
// sub_14107f530: quicksort [lo, hi] of 0x60-byte records ascending by the float at +0x10.
// Swaps only bytes 0x00-0x43 and 0x50-0x57 of each record (as retail does).
namespace {
inline void swapRec(char* a, char* b) {
    unsigned* pa = (unsigned*)a;
    unsigned* pb = (unsigned*)b;
    for (int k = 0; k < 0x44 / 4; ++k) {
        unsigned t = pa[k];
        pa[k] = pb[k];
        pb[k] = t;
    }
    unsigned long long t = ((Struct_14107f530_swapRec_a*)a)->unk50;
    ((Struct_14107f530_swapRec_a*)a)->unk50 = ((Struct_14107f530_swapRec_a*)b)->unk50;
    ((Struct_14107f530_swapRec_a*)b)->unk50 = t;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14107f530(char* arr /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    for (;;) {
        s64 i = lo;  // src: GUESS (medium)  left scan index
        s64 j = hi;  // src: GUESS (medium)  right scan index
        int lowIndex = lo;  // src: GUESS (medium)  32-bit mirror of i
        int highIndex = hi;  // src: GUESS (medium)  32-bit mirror of j
        float pivot = ((Struct_14107f530_a1_el*)arr)[((long long)(lo + hi) >> 1)].sortKey;  // src: GUESS (medium)  middle record's key
        do {
            while (pivot > ((Struct_14107f530_a1_el*)arr)[i].sortKey) {
                ++i;
                ++lowIndex;
            }
            while (pivot < ((Struct_14107f530_a1_el*)arr)[j].sortKey) {
                --j;
                --highIndex;
            }
            if (j < i) break;
            if (i != j) swapRec((char*)&((Struct_14107f530_a1_el*)arr)[j], (char*)&((Struct_14107f530_a1_el*)arr)[i]);
            --j;
            --highIndex;
            ++i;
            ++lowIndex;
        } while (i <= j);
        // Recurse on the left part, loop on the right part.
        if (lo < highIndex)
            sub_14107f530(arr, lo, highIndex, flag);
        if (lowIndex >= hi)
            return;
        lo = lowIndex;
    }
}
