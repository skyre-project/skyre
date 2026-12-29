// name: hkaSplineCompressedAnimation::sampleTranslation  // src: LE_MAP (matched by the calls around it; the library declares it with these arguments)
// Reads the position of a track from the stream; a track without one stays at the origin.
#include <intrin.h>
#include "havok_spline_data.h"
#include "global_names.h"

extern "C" const __m128 DAT_14325a8b0;  // the translation of hkQsTransform's identity

extern "C" void sub_140c4d780(const hkaSplineCompressedAnimation* self, float time, uint8_t quantizedTime, uint8_t mask, int quantization,
                              const uint8_t** data, __m128* out) {
    if (mask) {
        const __m128 identity = hkQsTransformIdentity;
        hkaSplineCompressedAnimation_readNURBSCurveAndEvaluate(data, quantizedTime, self->frameDuration, time, mask, quantization, &identity, out);
    } else {
        *out = hkQsTransformIdentity;
    }
    havok::AlignTo(*data, 4);
}
