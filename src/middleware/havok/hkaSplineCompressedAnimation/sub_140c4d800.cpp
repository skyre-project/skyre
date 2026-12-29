// name: hkaSplineCompressedAnimation::sampleScale  // src: LE_MAP (matched by the calls around it; the library declares it with these arguments)
// Reads the scale of a track from the stream; a track without one is not scaled.
#include <intrin.h>
#include "havok_spline_data.h"
#include "global_names.h"

extern "C" const __m128 DAT_14325a8d0;  // the scale of hkQsTransform's identity

extern "C" void sub_140c4d800(const hkaSplineCompressedAnimation* self, float time, uint8_t quantizedTime, uint8_t mask, int quantization,
                              const uint8_t** data, __m128* out) {
    if (mask) {
        const __m128 identity = hkQsTransformIdentity_scale;
        hkaSplineCompressedAnimation_readNURBSCurveAndEvaluate(data, quantizedTime, self->frameDuration, time, mask, quantization, &identity, out);
    } else {
        *out = hkQsTransformIdentity_scale;
    }
    havok::AlignTo(*data, 4);
}
