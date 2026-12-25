// name: OptimizeRGB  // src: GUESS (confidence: high) (EncodeBC1 calls it for the end colours of a block; the matching step of a BC1 encoder)
// Finds the two end colours whose line comes closest to all pixels of a block: starts with the corners of the box around them and then
// improves both ends up to eight times (Newton's method).
#include <float.h>
#include "bc1_color.h"
#include "global_names.h"  // global names

using namespace bc1;

// How much of the first and of the second end colour is in each step: three steps, and four
extern "C" const float DAT_141a79b40[4], DAT_141a79b50[4];
extern "C" const float DAT_141a79b60[4], DAT_141a79b70[4];

namespace {
constexpr float kSmall = 1.0f / 4096.0f;
constexpr float kChange = 1.0f / 65536.0f;  // squared
constexpr int kIterations = 8;

__forceinline float Min(float a, float b) { return a < b ? a : b; }
__forceinline float Max(float a, float b) { return a > b ? a : b; }
__forceinline void Swap(float& a, float& b) {
    const float kept = a;
    a = b;
    b = kept;
}
__forceinline void Store(Color* target, const Color& color) {
    target->r = color.r;
    target->g = color.g;
    target->b = color.b;
}
__forceinline bool HasChanged(const Color& change) { return Square(change.r) >= kChange || Square(change.g) >= kChange || Square(change.b) >= kChange; }

// Which diagonal of the box the pixels follow; bit 1: green goes the other way than red, bit 0: blue does.
__forceinline int FindDiagonal(const Color* pixels, const Color& low, const Color& high, float lengthSquared) {
    const float inverse = 1.0f / lengthSquared;
    const Color direction = {(high.r - low.r) * inverse, (high.g - low.g) * inverse, (high.b - low.b) * inverse, 0.0f};
    const Color middle = {(high.r + low.r) * 0.5f, (high.g + low.g) * 0.5f, (high.b + low.b) * 0.5f, 0.0f};
    float sums[4] = {};
    for (int i = 0; i < kPixels; ++i) {
        const float r = (pixels[i].r - middle.r) * direction.r;
        const float g = (pixels[i].g - middle.g) * direction.g;
        const float b = (pixels[i].b - middle.b) * direction.b;
        sums[0] += Square(r + g + b);
        sums[1] += Square(r + g - b);
        sums[2] += Square(r - g + b);
        sums[3] += Square(r - g - b);
    }
    int best = 0;
    for (int i = 1; i < 4; ++i)
        if (sums[i] > sums[best])
            best = i;
    return best;
}
}

extern "C" void sub_1410377b0(Color* endA, Color* endB, const Color* pixels, size_t stepCount, unsigned flags) {
    const float* const partsA = stepCount == 3 ? FloatTable_1_4 : FloatTable_1_5;
    const float* const partsB = stepCount == 3 ? FloatTable_0 : FloatTable_0_2;
    Color a = {1.0f, 1.0f, 1.0f, 0.0f}, b = {};
    if (!(flags & kUniform))
        a = {g_EncodeBC1_float, g_EncodeBC1_float_2, g_EncodeBC1_float_3, 0.0f};
    for (int i = 0; i < kPixels; ++i) {
        a = {Min(a.r, pixels[i].r), Min(a.g, pixels[i].g), Min(a.b, pixels[i].b), 0.0f};
        b = {Max(b.r, pixels[i].r), Max(b.g, pixels[i].g), Max(b.b, pixels[i].b), 0.0f};
    }
    const float boxSize = LengthSquared(b.r - a.r, b.g - a.g, b.b - a.b);
    if (!(boxSize < FLT_MIN)) {
        const int diagonal = FindDiagonal(pixels, a, b, boxSize);
        if (diagonal & 2)
            Swap(a.g, b.g);
        if (diagonal & 1)
            Swap(a.b, b.b);
    }
    if (!(boxSize < kSmall)) {
        const float lastStep = (float)(stepCount - 1);
        for (int iteration = 0; iteration < kIterations; ++iteration) {
            Color steps[4];
            for (size_t i = 0; i < stepCount; ++i) {
                steps[i].r = a.r * partsA[i] + b.r * partsB[i];
                steps[i].g = a.g * partsA[i] + b.g * partsB[i];
                steps[i].b = a.b * partsA[i] + b.b * partsB[i];
            }
            Color direction = {b.r - a.r, b.g - a.g, b.b - a.b, 0.0f};
            const float length = LengthSquared(direction.r, direction.g, direction.b);
            if (length < kSmall)
                break;
            const float scale = lastStep / length;
            direction.r *= scale;
            direction.g *= scale;
            direction.b *= scale;

            Color changeA = {}, changeB = {};
            float slopeA = 0.0f, slopeB = 0.0f;
            for (int i = 0; i < kPixels; ++i) {
                const Color& pixel = pixels[i];
                const float place = (pixel.r - a.r) * direction.r + (pixel.g - a.g) * direction.g + (pixel.b - a.b) * direction.b;
                // Retail doesn't look whether a pixel lies before the first step.
                const size_t step = place >= lastStep ? stepCount - 1 : (size_t)(place + 0.5f);
                const float r = steps[step].r - pixel.r, g = steps[step].g - pixel.g, blue = steps[step].b - pixel.b;
                const float weightA = partsA[step] * (1.0f / 8.0f), weightB = partsB[step] * (1.0f / 8.0f);
                slopeA += weightA * partsA[step];
                changeA.r += weightA * r;
                changeA.g += weightA * g;
                changeA.b += weightA * blue;
                slopeB += weightB * partsB[step];
                changeB.r += weightB * r;
                changeB.g += weightB * g;
                changeB.b += weightB * blue;
            }
            if (slopeA > 0.0f) {
                const float factor = -1.0f / slopeA;
                a.r += changeA.r * factor;
                a.g += changeA.g * factor;
                a.b += changeA.b * factor;
            }
            if (slopeB > 0.0f) {
                const float factor = -1.0f / slopeB;
                b.r += changeB.r * factor;
                b.g += changeB.g * factor;
                b.b += changeB.b * factor;
            }
            if (!HasChanged(changeA) && !HasChanged(changeB))
                break;
        }
    }
    Store(endA, a);
    Store(endB, b);
}
