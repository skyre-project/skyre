// name: hkbClipGenerator::computeStartTime  // src: HAVOK_SDK (declared in hkbClipGenerator.h; the start time scaled by the enforced length, at most the clip's length)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes min(v, scaled) where v = sub_140ae9710(this), scaled = (*(this+0x60) / *(this+0x68)) * v when *(this+0x68) > 0.
#include "types/hkbClipGenerator.h"
#include <intrin.h>
extern "C" float hkbClipGenerator_getDurationLocalTime(hkbClipGenerator* self);  // 140ae9710
extern "C" float sub_140aea620(hkbClipGenerator* self_) {
    float timeRemaining = hkbClipGenerator_getDurationLocalTime(self_);
    float enforcedDuration = self_->enforcedDuration;
    float startTime = self_->startTime;
    if (enforcedDuration > 0.0f)
        startTime = (startTime / enforcedDuration) * timeRemaining;
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(startTime), _mm_set_ss(timeRemaining)));
}
