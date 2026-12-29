// NiBackToFrontAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBackToFrontAccumulator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBackToFrontAccumulator.cpp.
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "types/NiBackToFrontAccumulator.h"
#include "skd_ints.h"

// sub_140f1e990  name: NiBackToFrontAccumulator::SortObjectsByDepth  // src: FO4_PDB (?SortObjectsByDepth@NiBackToFrontAccumulator@@IEAAXHH@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 12.5)
// sub_140f1e990: NiBackToFrontAccumulator depth quicksort over [lo, hi]
void NiBackToFrontAccumulator::SortObjectsByDepth(int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */) {
    SKD_FN(140f1e990);
    int hiIndex = hi;
    int loIndex = lo;
    if (hiIndex <= loIndex)
        return;

    s64 leftCursor = loIndex;
    s64 rightCursor = hiIndex;

    while (true) {
        float* depths = (float*)this->depths;
        int64_t mid = (int64_t)(loIndex + hiIndex) >> 1;
        int r9d = loIndex - 1;
        int r8d = hiIndex + 1;
        s64 saved_r15_hi = rightCursor;
        s64 rbx = rightCursor + 1;

        float vLo = depths[leftCursor];
        float vHi = depths[rightCursor];
        float pivot = depths[mid];
        s64 saved_r15_lo = rightCursor;

        if (vLo < pivot) {
            if (pivot >= vHi) {
                if (vLo >= vHi)
                    pivot = vLo;
                else
                    pivot = vHi;
            }
        } else {
            if (vLo < vHi) {
                pivot = vLo;
            } else if (pivot < vHi) {
                pivot = vHi;
            }
        }

        s64 scanLeft = r9d;
        s64 rsi;
        int edi;
        while (true) {
            do {
                rsi = rbx;
                edi = r8d;
                --rbx;
                --r8d;
            } while (pivot < depths[rbx]);

            float* p = depths + scanLeft;
            do {
                ++scanLeft;
                ++p;
            } while (pivot > *p);

            if (scanLeft >= rbx)
                break;

            uint64_t* items = (uint64_t*)this->items;
            uint64_t tmpItem = items[scanLeft];
            items[scanLeft] = items[rbx];
            ((uint64_t*)this->items)[rbx] = tmpItem;

            depths = (float*)this->depths;
            float tmpDepth = depths[scanLeft];
            depths[scanLeft] = depths[rbx];
            depths[rbx] = tmpDepth;
        }

        if (rbx == rightCursor) {
            hiIndex = r8d - 1;
            rightCursor = rbx - 1;
        } else {
            this->SortObjectsByDepth(loIndex, r8d);
        }

        if (rbx != saved_r15_hi)
            loIndex = edi;
        if (rbx != saved_r15_lo)
            leftCursor = rsi;

        if (hiIndex <= loIndex)
            break;
    }
}
