// name: FindEndPointsBC4S  // src: GUESS (confidence: high) (DirectXTex; the encoders of signed BC4 and BC5 call it)
// Chooses the two ends for a block of numbers from -1 to 1. Blocks with one of these two use the way with six steps, which has both for free.
#include <float.h>

extern "C" void DirectX_OptimizeAlpha_1(float* start, float* end, const float* points, unsigned steps);  // 141039310: OptimizeAlpha

namespace {
__forceinline signed char ToSignedByte(float value) {
    if (_isnan(value))
        value = 0.0f;
    else
        value = value > 1.0f ? 1.0f : value < -1.0f ? -1.0f
                                                    : value;
    value *= 127.0f;
    return (signed char)(int)(value >= 0.0f ? value + 0.5f : value - 0.5f);
}
}

extern "C" void sub_14103a490(const float* texels, signed char* firstEnd, signed char* secondEnd) {
    float low = texels[0], high = texels[0];
    for (int i = 0; i < 16; ++i) {
        if (texels[i] < low)
            low = texels[i];
        else if (texels[i] > high)
            high = texels[i];
    }
    float start, end;
    if (low == -1.0f || high == 1.0f) {
        DirectX_OptimizeAlpha_1(&start, &end, texels, 6);
        const signed char lower = ToSignedByte(start), upper = ToSignedByte(end);
        *firstEnd = lower;
        *secondEnd = upper;
    } else {
        // With the larger one first a block has eight steps.
        DirectX_OptimizeAlpha_1(&start, &end, texels, 8);
        const signed char lower = ToSignedByte(start), upper = ToSignedByte(end);
        *firstEnd = upper;
        *secondEnd = lower;
    }
}
