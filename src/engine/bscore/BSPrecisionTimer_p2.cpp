// BSPrecisionTimer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecisionTimer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPrecisionTimer.cpp.
#include "types/BSPrecisionTimer.h"
#include "skd_ints.h"
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);

// sub_140ce43d0  name: BSPrecisionTimer::GetTimer  // src: FO4_PDB (BSPrecisionTimer::GetTimer, exact hash of the masked bytes, unique on both sides)
// static
long long BSPrecisionTimer::GetTimer() {
    SKD_FN(140ce43d0);
    s64 ticks = 0;  // src: GUESS (high)
    QueryPerformanceCounter(&ticks);
    return ticks;  // src: GUESS (low)
}
