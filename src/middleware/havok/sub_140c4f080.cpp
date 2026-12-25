// name: WriteVectorSpline  // src: GUESS (confidence: medium) (the counterpart of sub_140c4d910: ranges, constants and quantized control points of a hkaSplineCompressedAnimation)
// Writes three components of a spline compressed track: the range of each one that changes, the value of each constant one, then
// the control points, each number as a part of its component's range.
#include "types/_hk.h"
#include "types/hkaSplineCompressedAnimation.h"

namespace {
using ByteArray = clib::hkArrayOf<unsigned char>;

enum ScalarQuantization { kBits8 = 0,
                          kBits16 = 1 };  // hkaSplineCompressedAnimation::TrackCompressionParams::ScalarQuantization
constexpr int kStaticBits = 0x0F;  // of the mask: the component has one value for the whole time
constexpr int kSplineBits = 0xF0;  // the component is a spline
constexpr int kComponents = 3;

__forceinline bool IsStatic(int mask, int component) { return (mask & (1 << component)) != 0; }
__forceinline bool IsSpline(int mask, int component) { return (mask & (0x10 << component)) != 0; }
}  // namespace
extern "C" void hkaSplineCompressedAnimation_writeAlign(int alignment, ByteArray* data);  // 140c4ec80: fills up with zeros
extern "C" void hkaSplineCompressedAnimation_writeReal(float value, ByteArray* data);  // 140c4ebe0: these append a value
extern "C" void hkaSplineCompressedAnimation_write16(unsigned short value, ByteArray* data);  // 140c4eba0
extern "C" void hkaSplineCompressedAnimation_write8(unsigned char value, ByteArray* data);  // 140c4eb50
extern "C" long long QuantizeFloatToU16Range(float minimum, float maximum, float value);  // 140c50220: 0 to 65535
extern "C" long long NormalizeFloatToByteRange(float minimum, float maximum, float value);  // 140c50200: 0 to 255

extern "C" void sub_140c4f080(hkaSplineCompressedAnimation* self, unsigned char mask, int quantization, const float* staticValues, const float* minima,
                              const float* maxima, int lastPoint, const clib::hkArrayOf<clib::hkVector4f>* controlPoints) {
    auto* data = (ByteArray*)&self->data;
    hkaSplineCompressedAnimation_writeAlign(sizeof(float), data);
    for (int i = 0; i < kComponents; ++i) {
        if (IsSpline(mask, i)) {
            hkaSplineCompressedAnimation_writeReal(minima[i], data);
            hkaSplineCompressedAnimation_writeReal(maxima[i], data);
        } else if (IsStatic(mask, i)) {
            hkaSplineCompressedAnimation_writeReal(staticValues[i], data);
        }
    }

    if (!(mask & kSplineBits)) return;
    for (int point = 0; point <= lastPoint; ++point) {
        for (int i = 0; i < kComponents; ++i) {
            if (!IsSpline(mask, i)) continue;
            const float value = (&controlPoints->items[point].x)[i];
            if (quantization == kBits8)
                hkaSplineCompressedAnimation_write8(NormalizeFloatToByteRange(minima[i], maxima[i], value), data);
            else
                hkaSplineCompressedAnimation_write16(QuantizeFloatToU16Range(minima[i], maxima[i], value), data);
        }
    }
}
