// NiBackToFrontAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBackToFrontAccumulator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBackToFrontAccumulator.cpp.
#include <stdint.h>
#include "types/NiBackToFrontAccumulator.h"
#include "skd_ints.h"

// sub_140f1e990  name: NiBackToFrontAccumulator::SortObjectsByDepth  // src: FO4_PDB (?SortObjectsByDepth@NiBackToFrontAccumulator@@IEAAXHH@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 12.5)
// sub_140f1e990: NiBackToFrontAccumulator depth quicksort over [lo, hi]
void NiBackToFrontAccumulator::SortObjectsByDepth(int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */) {
    SKD_FN(140f1e990);
    int r13 = hi;
    int r14 = lo;
    if (r13 <= r14)
        return;

    s64 r12 = r14;
    s64 r15 = r13;

    while (true) {
        float* depths = (float*)this->depths;
        int64_t mid = (int64_t)(r14 + r13) >> 1;
        int r9d = r14 - 1;
        int r8d = r13 + 1;
        s64 saved_r15_hi = r15;
        s64 rbx = r15 + 1;

        float vLo = depths[r12];
        float vHi = depths[r15];
        float pivot = depths[mid];
        s64 saved_r15_lo = r15;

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

        s64 r9 = r9d;
        s64 rsi;
        int edi;
        while (true) {
            do {
                rsi = rbx;
                edi = r8d;
                --rbx;
                --r8d;
            } while (pivot < depths[rbx]);

            float* p = depths + r9;
            do {
                ++r9;
                ++p;
            } while (pivot > *p);

            if (r9 >= rbx)
                break;

            uint64_t* items = (uint64_t*)this->items;
            uint64_t tmpItem = items[r9];
            items[r9] = items[rbx];
            ((uint64_t*)this->items)[rbx] = tmpItem;

            depths = (float*)this->depths;
            float tmpDepth = depths[r9];
            depths[r9] = depths[rbx];
            depths[rbx] = tmpDepth;
        }

        if (rbx == r15) {
            r13 = r8d - 1;
            r15 = rbx - 1;
        } else {
            this->SortObjectsByDepth(r14, r8d);
        }

        if (rbx != saved_r15_hi)
            r14 = edi;
        if (rbx != saved_r15_lo)
            r12 = rsi;

        if (r13 <= r14)
            break;
    }
}
