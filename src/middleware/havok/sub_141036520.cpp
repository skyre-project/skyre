// name: EncodeBC1  // src: GUESS (confidence: high) (the encoders of BC1, BC2 and BC3 blocks call it for the colours; 5:6:5 end colours and 2-bit indices)
// Compresses the colours of 4 x 4 pixels to eight bytes. With a colour key, pixels whose alpha is below a limit become transparent.
#include <string.h>
#include "bc1_color.h"
#include "global_names.h"  // global names

using namespace bc1;

extern "C" const size_t DAT_141a79b80[3];  // the index for each step on the way from the first end colour to the second, for three steps
extern "C" const size_t DAT_141a79b98[4];  // and for four
extern "C" void OptimizeRGB_377b0(Color* endA, Color* endB, const Color* pixels, size_t stepCount, unsigned flags);  // 1410377b0: OptimizeRGB

namespace {
constexpr unsigned kTransparent = 3;
constexpr uint64_t kAllTransparent = 0xFFFFFFFFFFFF0000;

struct Block {
    uint16_t ends[2];                   // 00
    uint32_t indices;                   // 04
};

// Shares the error of a pixel between the neighbours that come later (Floyd and Steinberg).
__forceinline void Diffuse(Color* errors, size_t pixel, float r, float g, float b) {
    const auto add = [=](size_t target, float part) {
        errors[target].r += r * part;
        errors[target].g += g * part;
        errors[target].b += b * part;
    };
    const size_t column = pixel & 3;
    if (column != 3)
        add(pixel + 1, 7.0f / 16.0f);
    if (pixel < 12) {
        if (column != 0)
            add(pixel + 3, 3.0f / 16.0f);
        add(pixel + 4, 5.0f / 16.0f);
        if (column != 3)
            add(pixel + 5, 1.0f / 16.0f);
    }
}

__forceinline float Clamp(float x) { return !(x >= 0.0f) ? 0.0f : x < 1.0f ? x
                                                                           : 1.0f; }
__forceinline uint16_t Encode565(const Color& color) {
    const int r = (int)(Clamp(color.r) * 31.0f + 0.5f), g = (int)(Clamp(color.g) * 63.0f + 0.5f), b = (int)(Clamp(color.b) * 31.0f + 0.5f);
    return (r << 6 | g) << 5 | b;
}
__forceinline Color Decode565(uint16_t color) {
    return {(float)(color >> 11) * (1.0f / 31.0f), (float)(color >> 5 & 0x3F) * (1.0f / 63.0f), (float)(color & 0x1F) * (1.0f / 31.0f), 1.0f};
}
__forceinline void Weigh(Color& color, float r, float g, float b) {
    color.r *= r;
    color.g *= g;
    color.b *= b;
}
__forceinline void Mix(Color& target, const Color& from, const Color& direction, float part) {
    target.r = direction.r * part + from.r;
    target.g = direction.g * part + from.g;
    target.b = direction.b * part + from.b;
}
}

extern "C" void sub_141036520(Block* block, const Color* colors, bool hasColorKey, float alphaLimit, unsigned flags) {
    size_t stepCount = 4;
    if (hasColorKey) {
        int transparentCount = 0;
        for (int i = 0; i < kPixels; ++i) transparentCount += alphaLimit > colors[i].a;
        if (transparentCount == kPixels) {
            *(uint64_t*)block = kAllTransparent;
            return;
        }
        stepCount = transparentCount > 0 ? 3 : 4;
    }
    const bool dithers = (flags & kDither) != 0;
    const bool isUniform = (flags & kUniform) != 0;

    // The pixels as 5:6:5 has them.
    Color errors[kPixels];
    if (dithers)
        memset(errors, 0, sizeof(errors));
    Color pixels[kPixels];
    for (size_t i = 0; i < kPixels; ++i) {
        Color color = colors[i];
        if (dithers) {
            color.r += errors[i].r;
            color.g += errors[i].g;
            color.b += errors[i].b;
        }
        pixels[i].r = (float)(int)(color.r * 31.0f + 0.5f) * (1.0f / 31.0f);
        pixels[i].g = (float)(int)(color.g * 63.0f + 0.5f) * (1.0f / 63.0f);
        pixels[i].b = (float)(int)(color.b * 31.0f + 0.5f) * (1.0f / 31.0f);
        pixels[i].a = 1.0f;
        if (dithers)
            Diffuse(errors, i, color.r - pixels[i].r, color.g - pixels[i].g, color.b - pixels[i].b);
        if (!isUniform)
            Weigh(pixels[i], g_EncodeBC1_float, g_EncodeBC1_float_2, g_EncodeBC1_float_3);
    }

    Color endA, endB;
    OptimizeRGB_377b0(&endA, &endB, pixels, stepCount, flags);
    if (!isUniform) {
        Weigh(endA, DAT_1420d14f0, DAT_1420d14f4, DAT_1420d14f8);
        Weigh(endB, DAT_1420d14f0, DAT_1420d14f4, DAT_1420d14f8);
    }
    const uint16_t packedA = Encode565(endA), packedB = Encode565(endB);
    if (stepCount == 4 && packedA == packedB) {
        block->ends[0] = packedA;
        block->ends[1] = packedB;
        block->indices = 0;
        return;
    }
    endA = Decode565(packedA);
    endB = Decode565(packedB);
    if (!isUniform) {
        Weigh(endA, g_EncodeBC1_float, g_EncodeBC1_float_2, g_EncodeBC1_float_3);
        Weigh(endB, g_EncodeBC1_float, g_EncodeBC1_float_2, g_EncodeBC1_float_3);
    }

    // The order of the end colours says how many steps there are.
    Color steps[4];
    if ((stepCount == 3) == (packedA <= packedB)) {
        block->ends[0] = packedA;
        block->ends[1] = packedB;
        steps[0] = endA;
        steps[1] = endB;
    } else {
        block->ends[0] = packedB;
        block->ends[1] = packedA;
        steps[0] = endB;
        steps[1] = endA;
    }
    Color direction = {steps[1].r - steps[0].r, steps[1].g - steps[0].g, steps[1].b - steps[0].b, 0.0f};
    const size_t* indexOfStep;
    if (stepCount == 3) {
        indexOfStep = DAT_141a79b80;
        Mix(steps[2], steps[0], direction, 0.5f);
    } else {
        indexOfStep = DAT_141a79b98;
        Mix(steps[2], steps[0], direction, 1.0f / 3.0f);
        Mix(steps[3], steps[0], direction, 2.0f / 3.0f);
    }
    const float lastStep = (float)(stepCount - 1);
    const float scale = packedA != packedB ? lastStep / LengthSquared(direction.r, direction.g, direction.b) : 0.0f;
    Weigh(direction, scale, scale, scale);

    uint32_t indices = 0;
    if (dithers)
        memset(errors, 0, sizeof(errors));
    for (size_t i = 0; i < kPixels; ++i) {
        if (stepCount == 3 && colors[i].a < alphaLimit) {
            indices = kTransparent << 30 | indices >> 2;
            continue;
        }
        Color color = colors[i];
        if (!isUniform)
            Weigh(color, g_EncodeBC1_float, g_EncodeBC1_float_2, g_EncodeBC1_float_3);
        if (dithers) {
            color.r += errors[i].r;
            color.g += errors[i].g;
            color.b += errors[i].b;
        }
        const float place = (color.r - steps[0].r) * direction.r + (color.g - steps[0].g) * direction.g + (color.b - steps[0].b) * direction.b;
        uint32_t index;
        if (place <= 0.0f)
            index = 0;
        else if (place >= lastStep)
            index = 1;
        else
            index = indexOfStep[(size_t)(place + 0.5f)];
        indices = index << 30 | indices >> 2;
        if (dithers)
            Diffuse(errors, i, (color.r - steps[index].r) * pixels[i].a, (color.g - steps[index].g) * pixels[i].a, (color.b - steps[index].b) * pixels[i].a);
    }
    block->indices = indices;
}
