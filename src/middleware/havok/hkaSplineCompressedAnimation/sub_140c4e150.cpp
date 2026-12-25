// name: hkaSplineCompressedAnimation::readPackedQuaternions  // src: GUESS (confidence: high) (the library declares it; unpacks the control points around a span and skips all of them)
// Unpacks the control points that matter in one span of a rotation's spline, then goes past all of them in the stream.
#include <intrin.h>
#include "havok_spline_data.h"

using UnpackQuaternion = void (*)(const uint8_t* packed, __m128* rotation);
extern "C" const UnpackQuaternion DAT_1420c8560[];  // by kind of packing

extern "C" void sub_140c4e150(const uint8_t** data, int quantization, int lastPoint, int degree, int span, __m128* points) {
    havok::AlignTo(*data, DAT_141a15d80[quantization]);
    const int packedBytes = DAT_141a15d98[quantization];
    for (int i = 0; i <= degree; ++i) DAT_1420c8560[quantization](*data + packedBytes * (span - degree) + (long long)packedBytes * i, &points[i]);
    *data += packedBytes * (lastPoint + 1);
}
