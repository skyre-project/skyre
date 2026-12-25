// name: BSFaceGenKeyframeMultiple::SampleFrame17  // src: GUESS (confidence: low) (samples 30 fps frames with offset and fade-out, writes 17 floats, sibling of sub_140243790)
// sub_140243af0: 17-float variant of sub_140243790.  self = {u32 count +0, i32 offset +4, frames** +0x18, u8 enabled +0x20}.
// Samples the frame at time (30 fps, shifted by -offset/30), fades the last frame out over 0.2 s, writes 17 floats to out
// (the retail memcpy_s(out, 0x44, frame, 0x44) is inlined with its EINVAL handling).  Returns true if out changed.
// enabled == 0 -> returns false without touching out.
#include "types/Struct_140243af0.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>

extern "C" bool sub_140243af0(const Struct_140243af0* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, float* out /* src: GUESS (high) */) {
    int32_t offset = (const int32_t)self->unk04;  // src: GUESS (medium) (i32 at +4, the frame offset)
    int32_t negOffset = -offset;  // src: GUESS (medium) (negated offset)
    bool changed = false;  // src: GUESS (medium) (set when out differs from the new sample)
    float startShift = (offset >= 0) ? 0.0f : (float)negOffset * 0.033333335f;  // src: GUESS (low) (offset shift in seconds)
    uint8_t enabled = (const uint8_t)self->unk20;  // src: GUESS (medium) (enable flag at +0x20)
    float localTime = time + startShift;  // src: GUESS (medium) (time after shift)
    if (!enabled)
        return false;
    float negOffsetF = (float)negOffset;  // src: GUESS (low) (float copy of negOffset)
    float shiftSecs = (offset >= 0) ? 0.0f : negOffsetF * 0.033333335f;  // src: GUESS (low) (shift in seconds)
    uint32_t count = (const uint32_t)self->unk00;  // src: GUESS (medium) (frame count at +0)
    float frameSpan = (float)count * 0.033333335f;  // src: GUESS (medium) (clip length in seconds)
    if (localTime <= (frameSpan + shiftSecs) + 0.2f) {
        float fadeShift = negOffsetF * 0.033333335f;  // src: GUESS (low) (fade-start shift)
        float shiftUsed = (offset >= 0) ? 0.0f : fadeShift;  // src: GUESS (low) (shift applied to frame time)
        float frameTime = localTime - shiftUsed;  // src: GUESS (medium) (time inside the clip)
        float weight = 1.0f;  // src: GUESS (medium) (blend factor applied to the frame)
        uint32_t frameIdx = (uint32_t)(int64_t)(frameTime * 29.999998f);  // src: GUESS (medium) (frame index at 30 fps)
        if (frameIdx >= count) {
            if (offset >= 0)
                fadeShift = 0.0f;
            frameIdx = count - 1;
            float fade = (1.0f - (localTime - ((frameSpan + fadeShift) + 0.2f))) * 5.0f;  // src: GUESS (medium) (fade-out ramp)
            fade = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(fade), _mm_setzero_ps()));
            weight = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(fade), _mm_set_ss(1.0f)));
            if (count <= 1)
                frameIdx = 0;
        }
        float** frames = (float** const)self->unk18;  // src: GUESS (medium) (frame table at +0x18)
        for (uint32_t i = 0; i < 0x11; ++i) {  // src: GUESS (high) (float index over 17 floats)
            if (weight * frames[frameIdx][i] != out[i]) {
                changed = true;
                break;
            }
        }
        if (weight == 1.0f) {
            memcpy_s(out, 0x44, frames[frameIdx], 0x44);
            return changed;
        }
        for (uint32_t i = 0; i < 0x11; ++i)  // src: GUESS (high) (float index over 17 floats)
            out[i] = weight * (((float** const)self->unk18))[frameIdx][i];
        return changed;
    }
    for (uint32_t i = 0; i < 0x11; ++i) {  // src: GUESS (high) (float index over 17 floats)
        if (out[i] != 0.0f) {
            changed = true;
            break;
        }
    }
    memset(out, 0, 0x44);
    return changed;
}
