// name: WaitForFrameInterval  // src: GUESS (confidence: low) (spins with Sleep0 until about 33ms since stored perf-counter tick, then stores new tick)
// Throttle: spin with Sleep(0) until ~33ms since last stored tick (DAT_1432307b8), then advance it.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" long long DAT_1432307b8;
extern "C" float DAT_141b5c090;
extern "C" float DAT_1420ccad8;
extern "C" float DAT_1419145f8;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_14183f3c8;

extern "C" long long sub_14065d160() {
    long long now = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    float wrapOffset = kFloat_1p844674e19;  // src: GUESS (low)
    s64 delta = now - g_WaitForFrameInterval_qword;  // src: GUESS (medium)
    float scaled = (float)delta;  // src: GUESS (medium)
    if (delta < 0)
        scaled = scaled + wrapOffset;  // negative delta wraps around
    scaled = scaled * BSPrecisionTimer_fFrequencyMSRecip;
    float limit = kFloat_33p33333;  // src: GUESS (medium)
    s64 lastTick = 0;  // src: GUESS (medium)
    if (scaled < limit) {
        float factor;  // src: GUESS (low)
        do {
            Sleep(0);
            factor = BSPrecisionTimer_fFrequencyMSRecip;
            long long nowTick = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
            lastTick = g_WaitForFrameInterval_qword;
            s64 elapsed = nowTick - lastTick;  // src: GUESS (medium)
            scaled = (float)elapsed;
            if (elapsed < 0)
                scaled = scaled + wrapOffset;  // negative delta wraps around
            scaled = scaled * factor;
        } while (scaled < limit);
        // Convert the float remainder to an unsigned 64-bit value (high bit set if it overflows 2^63).
        u64 signBit = 0;  // src: GUESS (medium)
        float frac = BSPrecisionTimer_fFrequencyMS * limit;  // src: GUESS (low)
        float twoPow63 = kFloat_9p223372e18;  // src: GUESS (low)
        if (frac >= twoPow63) {
            frac = frac - twoPow63;
            if (frac < twoPow63)
                signBit = 0x8000000000000000ULL;
        }
        now = (long long)frac + (long long)signBit + lastTick;
    }
    g_WaitForFrameInterval_qword = now;
    return now;  // src: GUESS (low)
}
