// BSPrecisionTimeStamp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecisionTimeStamp.h
#include "types/BSPrecisionTimeStamp.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" float DAT_1420ccad8;
extern "C" float BSPrecisionTimeStamp_ElapsedTime(s64* startTick /* src: GUESS (low) */);  // 140408f80

// sub_140408f80  name: BSPrecisionTimeStamp::ElapsedTime  // src: LE_MAP (?ElapsedTime@BSPrecisionTimeStamp@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float BSPrecisionTimeStamp::ElapsedTime() {
    SKD_FN(140408f80);
    s64* startTick /* src: GUESS (low) */ = (s64*)this;
    float scale = BSPrecisionTimer_fFrequencyMSRecip;  // src: GUESS (medium)
    return (float)(BSPrecisionTimer_GetTimer() - *startTick) * scale;
}
