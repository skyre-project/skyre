// BSPrecisionTimer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecisionTimer.h
#include "types/BSPrecisionTimer.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;

// sub_140ce4380  name: BSPrecisionTimer::Initialize  // src: LE_MAP (?Initialize@BSPrecisionTimer@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ce4380: query QPC frequency, store ms-per-tick (freq*0.001f) and its reciprocal.
// static
int BSPrecisionTimer::Initialize() {
    SKD_FN(140ce4380);
    LARGE_INTEGER Frequency;
    BOOL qpcResult = QueryPerformanceFrequency(&Frequency);  // src: GUESS (high) (return value of QueryPerformanceFrequency)
    float msPerTick = (float)Frequency.QuadPart * kFloat_0p001;  // src: GUESS (medium) (freq * 0.001f, per the header comment)
    BSPrecisionTimer_fFrequencyMS = msPerTick;
    BSPrecisionTimer_fFrequencyMSRecip = kFloat_1_copy10 / msPerTick;
    return qpcResult;  // src: GUESS (low)
}
