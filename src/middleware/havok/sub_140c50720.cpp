// name: hkaSplineCompressedAnimation::endianSwapCurve  // src: GUESS (confidence: medium) (sub_140c505b0 reverses the bytes of one value; walks the data of a three-axis curve by its mask byte)
// Reverses the byte order of one compressed vector curve in place and moves the data pointer behind it.
#include <stdint.h>

extern "C" void hkaSplineCompressedAnimation_endianSwap(int size, char** data);  // 140c505b0: reverses the bytes of one value and steps over it

namespace {
// The mask has two bits for each axis: the value is constant, or it changes along a curve.
constexpr int kConstant = 0x01;
constexpr int kCurve = 0x10;
}  // namespace

extern "C" void sub_140c50720(uint8_t mask, int lastPoint, int has16Bits, char** data) {
    if (!mask)
        return;
    *data = (char*)(((uintptr_t)*data + 3) & ~(uintptr_t)3);
    int numCurves = 0;
    for (int axis = 0; axis < 3; ++axis) {
        if (mask & (kCurve << axis)) {
            hkaSplineCompressedAnimation_endianSwap(sizeof(float), data);  // the curve's smallest value
            hkaSplineCompressedAnimation_endianSwap(sizeof(float), data);  // and its largest
            ++numCurves;
        } else if (mask & (kConstant << axis)) {
            hkaSplineCompressedAnimation_endianSwap(sizeof(float), data);
        }
    }
    for (int point = 0; point <= lastPoint; ++point) {
        for (int curve = 0; curve < numCurves; ++curve)
            hkaSplineCompressedAnimation_endianSwap(has16Bits ? 2 : 1, data);
    }
}
