// name: hkaSplineCompressedAnimation::sampleFloat  // src: LE_MAP (matched by the calls around it; the library declares it with these arguments)
// Reads the number of a float track from the stream; a track without one is 0.
#include <intrin.h>
#include "havok_spline_data.h"

extern "C" void sub_140c4d880(const hkaSplineCompressedAnimation* self, float time, uint8_t quantizedTime, uint8_t mask, int quantization,
                              const uint8_t** data, float* out) {
    if (mask) {
        const __m128 identity = _mm_setzero_ps();
        __m128 values;
        hkaSplineCompressedAnimation_readNURBSCurveAndEvaluate(data, quantizedTime, self->frameDuration, time, mask, quantization, &identity, &values);
        *out = _mm_cvtss_f32(values);
    } else {
        *out = 0.0f;
    }
    havok::AlignTo(*data, 4);
}
