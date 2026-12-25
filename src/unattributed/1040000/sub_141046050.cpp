// name: OptimizeRGBA  // src: GUESS (confidence: high) (DirectXTex: sub_141044bf0 with alpha as a fourth channel)
// Finds two colours with alpha so that the given number of steps between them comes near all points.
#include <float.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
using Color = float[4];

constexpr float kSmallest = 1.0f / 4096;  // the square of a length that is not worth more work
constexpr float kSmallestMove = 1.0f / 65536;  // of the square of a move

__forceinline float SquaredLength(const Color& a) { return a[1] * a[1] + a[0] * a[0] + a[2] * a[2] + a[3] * a[3]; }
__forceinline void Copy(const Color& from, float* to) {
    for (int i = 0; i < 4; ++i) to[i] = from[i];
}
}

extern "C" const float DAT_141a7a7b0[4];  // the part of the first colour in four steps: 1, 2/3, 1/3, 0
extern "C" const float DAT_141a7a7c0[4];  // and of the second
extern "C" const float DAT_141a7a790[4];  // the same in three steps: 1, 1/2, 0
extern "C" const float DAT_141a7a7a0[4];

extern "C" float sub_141046050(const Color* points, float* a, float* b, size_t steps, size_t pointCount, const size_t* pixels) {
    const float* partsA = steps == 3 ? FloatTable_1_8 : FloatTable_1_9;
    const float* partsB = steps == 3 ? FloatTable_0_5 : FloatTable_0_6;

    // The box around the points.
    Color low = {1.0f, 1.0f, 1.0f, 1.0f};
    Color high = {};
    for (size_t i = 0; i < pointCount; ++i) {
        const Color& point = points[pixels[i]];
        for (int channel = 0; channel < 4; ++channel) {
            if (point[channel] < low[channel])
                low[channel] = point[channel];
            if (point[channel] > high[channel])
                high[channel] = point[channel];
        }
    }
    Color size;
    for (int channel = 0; channel < 4; ++channel) size[channel] = high[channel] - low[channel];
    const float squaredSize = SquaredLength(size);
    if (squaredSize < FLT_MIN) {
        Copy(low, a);
        Copy(high, b);
        return 0.0f;
    }

    // The points lie along one of its eight diagonals.
    const float inverse = 1.0f / squaredSize;
    Color along, middle;
    for (int channel = 0; channel < 4; ++channel) {
        along[channel] = inverse * size[channel];
        middle[channel] = (high[channel] + low[channel]) * 0.5f;
    }
    float spreads[8] = {};
    for (size_t i = 0; i < pointCount; ++i) {
        const Color& point = points[pixels[i]];
        Color part;
        for (int channel = 0; channel < 4; ++channel) part[channel] = (point[channel] - middle[channel]) * along[channel];
        for (int diagonal = 0; diagonal < 8; ++diagonal) {
            const float green = diagonal & 4 ? -part[1] : part[1];
            const float blue = diagonal & 2 ? -part[2] : part[2];
            const float alpha = diagonal & 1 ? -part[3] : part[3];
            const float place = part[0] + green + blue + alpha;
            spreads[diagonal] += place * place;
        }
    }
    int longest = 0;
    for (int diagonal = 1; diagonal < 8; ++diagonal)
        if (spreads[diagonal] > spreads[longest])
            longest = diagonal;
    for (int channel = 1; channel < 4; ++channel) {
        if (longest & 8 >> channel) {
            const float kept = low[channel];
            low[channel] = high[channel];
            high[channel] = kept;
        }
    }
    if (squaredSize < kSmallest) {
        Copy(low, a);
        Copy(high, b);
        return 0.0f;
    }

    // Newton's method: move the ends to where the squared errors are smallest.
    const float lastStep = (float)(steps - 1);
    for (size_t round = 0; round < 8; ++round) {
        Color colors[4];
        for (size_t i = 0; i < steps; ++i)
            for (int channel = 0; channel < 4; ++channel) colors[i][channel] = low[channel] * partsA[i] + high[channel] * partsB[i];
        Color direction;
        for (int channel = 0; channel < 4; ++channel) direction[channel] = high[channel] - low[channel];
        const float squaredLength = SquaredLength(direction);
        if (squaredLength < kSmallest)
            break;
        const float scale = lastStep / squaredLength;
        for (float& value : direction) value *= scale;

        float weightA = 0.0f, weightB = 0.0f;
        Color errorA = {}, errorB = {};
        for (size_t i = 0; i < pointCount; ++i) {
            const Color& point = points[pixels[i]];
            const float place = (point[1] - low[1]) * direction[1] + (point[0] - low[0]) * direction[0] + (point[2] - low[2]) * direction[2] + (point[3] - low[3]) * direction[3];
            // Retail does not look after a place before the first step.
            const size_t step = place >= lastStep ? steps - 1 : (size_t)(place + 0.5f);
            const float partA = partsA[step] * (1.0f / 8), partB = partsB[step] * (1.0f / 8);
            weightA += partA * partsA[step];
            weightB += partB * partsB[step];
            for (int channel = 0; channel < 4; ++channel) {
                const float error = colors[step][channel] - point[channel];
                errorA[channel] += error * partA;
                errorB[channel] += error * partB;
            }
        }
        if (weightA > 0.0f) {
            const float factor = -1.0f / weightA;
            for (int channel = 0; channel < 4; ++channel) low[channel] += errorA[channel] * factor;
        }
        if (weightB > 0.0f) {
            const float factor = -1.0f / weightB;
            for (int channel = 0; channel < 4; ++channel) high[channel] += errorB[channel] * factor;
        }
        if (SquaredLength(errorA) < kSmallestMove && SquaredLength(errorB) < kSmallestMove)
            break;
    }
    Copy(low, a);
    Copy(high, b);
    return FLT_MAX;
}
