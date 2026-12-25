// name: AIProcess::DecayMiddleHighValue2A0  // src: GUESS (confidence: low) (Takes AIProcess, reads middleHigh+0x2A0, scales it by a constant each call, snaps to zero near zero;)
// sub_140724370 -- decay the float at (*(a1+8)) + 0x2a0 by v * DAT_143275608 * DAT_1420b70f8 per call;
// snaps to 0 when it crosses zero or lies within +-1e-6 of it. Returns the record pointer (rax).
#include "types/MiddleHighProcessData.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
extern "C" char DAT_143275608[];
extern "C" char DAT_1420b70f8[];
extern "C" MiddleHighProcessData* sub_140724370(AIProcess* self) {
    MiddleHighProcessData* middleHigh = self->middleHigh;  // src: field of self
    if (!middleHigh) return nullptr;
    float value = middleHigh->packageIdleTimer;  // src: GUESS (low)
    float decayed = value - (value * *(float*)appTimer_2) * *(float*)fAimChaseLookingMult_Combat;  // src: GUESS (medium)
    bool keep;  // src: GUESS (medium)
    // Snap to zero when the value crosses zero or is effectively zero.
    if (value > 0.0f) {
        keep = !(decayed < 0.0f);
        if (keep) keep = (decayed == 0.0f || decayed <= -0.000001f || decayed >= 0.000001f);
    } else {
        bool negative = !(value >= 0.0f);  // src: GUESS (low)
        keep = (!negative || decayed <= 0.0f) && (decayed == 0.0f || decayed <= -0.000001f || decayed >= 0.000001f);
    }
    if (!keep) decayed = 0.0f;
    middleHigh->packageIdleTimer = decayed;
    return middleHigh;
}
