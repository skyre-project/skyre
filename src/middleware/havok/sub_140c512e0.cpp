// name: hkaDefaultAnimatedReferenceFrame::getReferenceFrame  // src: HAVOK_SDK (hkaAnimatedReferenceFrame virtual getReferenceFrame(time, motionOut), slot 3 of vtbl_141a0c048 .?AVhkaDefaultAnimatedReferenceFrame@@)
// sub_140c512e0: root motion of a clip at `time`: the sample {x, y, z, angle} interpolated linearly between its two
// neighbours (clamped to the first / last sample), translation = the sample, rotation = `angle` about the up vector,
// scale = one. Compares keep retail's comiss sense (an unordered time takes the first sample).
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14183dd50;  // {1, 1, 1, 1}
extern "C" __m128 DAT_141829440;  // unit scale
extern "C" void hkQuaternion_setAxisAngle(__m128* out, const __m128* axis, float angle);  // 140aa46d0

namespace {
struct QsTransform {
    __m128 t;
    __m128 r;
    __m128 s;
};
struct DefaultReferenceFrame {
    char base[0x10];
    __m128 up;                          // +0x10  src: GUESS (high)
    __m128 forward;                     // +0x20  src: GUESS (medium)
    float duration;                     // +0x30  src: GUESS (high)
    float pad34;
    const __m128* samples;              // +0x38  src: GUESS (high)
    int sampleCount;                    // +0x40  src: GUESS (high)
};
}  // namespace

extern "C" void sub_140c512e0(DefaultReferenceFrame* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, QsTransform* out /* src: GUESS (high) */) {
    int count = self->sampleCount;
    float duration = self->duration;
    __m128 sample;

    if (time >= duration) {
        sample = self->samples[count - 1];
    } else if (!(time >= 0.0f)) {
        sample = self->samples[0];
    } else {
        float pos = time / (duration / (float)(count - 1));
        int i = (int)pos;
        float frac = pos - (float)i;
        if (i > count - 2) {
            i = count - 2;
            frac = pos - (float)i;
        }
        __m128 f = _mm_set1_ps(frac);
        sample = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, f), self->samples[i]), _mm_mul_ps(f, self->samples[i + 1]));
    }

    out->t = sample;
    hkQuaternion_setAxisAngle(&out->r, &self->up, _mm_cvtss_f32(_mm_shuffle_ps(sample, sample, 0xFF)));
    out->s = kVec4_1;
}
