// name: OptimizeRGB  // src: GUESS (confidence: high) (DirectXTex: the line through a cloud of colours, by its longest diagonal and up to 8 of Newton's steps)
// Finds two colours so that the given number of steps between them comes near all points.
#include <float.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct Color {
    float red, green, blue;
};
struct Point {  // HDRColorA
    float red, green, blue, alpha;
};

constexpr float kSmallest = 1.0f / 4096;  // the square of a length that is not worth more work
constexpr float kSmallestMove = 1.0f / 65536;  // of the square of a move

__forceinline float Smaller(float a, float b) { return a < b ? a : b; }
__forceinline float Larger(float a, float b) { return a > b ? a : b; }
__forceinline void Swap(float& a, float& b) {
    const float kept = a;
    a = b;
    b = kept;
}
__forceinline Color Difference(const Color& a, const Color& b) { return {a.red - b.red, a.green - b.green, a.blue - b.blue}; }
__forceinline float SquaredLength(const Color& a) { return a.green * a.green + a.red * a.red + a.blue * a.blue; }
}

extern "C" const float DAT_141a7a7b0[4];  // the part of the first colour in four steps: 1, 2/3, 1/3, 0
extern "C" const float DAT_141a7a7c0[4];  // and of the second
extern "C" const float DAT_141a7a790[4];  // the same in three steps: 1, 1/2, 0
extern "C" const float DAT_141a7a7a0[4];

extern "C" float sub_141044bf0(const Point* points, Color* a, Color* b, size_t steps, size_t pointCount, const size_t* pixels) {
    const float* partsA = steps == 3 ? FloatTable_1_8 : FloatTable_1_9;
    const float* partsB = steps == 3 ? FloatTable_0_5 : FloatTable_0_6;

    // The box around the points.
    Color low = {1.0f, 1.0f, 1.0f};
    Color high = {0.0f, 0.0f, 0.0f};
    for (size_t i = 0; i < pointCount; ++i) {
        const Point& point = points[pixels[i]];
        low = {Smaller(low.red, point.red), Smaller(low.green, point.green), Smaller(low.blue, point.blue)};
        high = {Larger(high.red, point.red), Larger(high.green, point.green), Larger(high.blue, point.blue)};
    }
    const Color size = Difference(high, low);
    const float squaredSize = SquaredLength(size);
    if (squaredSize < FLT_MIN) {
        *a = low;
        *b = high;
        return 0.0f;
    }

    // The points lie along one of its four diagonals.
    const float inverse = 1.0f / squaredSize;
    const Color along = {size.red * inverse, size.green * inverse, size.blue * inverse};
    const Color middle = {(low.red + high.red) * 0.5f, (low.green + high.green) * 0.5f, (low.blue + high.blue) * 0.5f};
    float spreads[4] = {};
    for (size_t i = 0; i < pointCount; ++i) {
        const Point& point = points[pixels[i]];
        const float red = (point.red - middle.red) * along.red;
        const float green = (point.green - middle.green) * along.green;
        const float blue = (point.blue - middle.blue) * along.blue;
        const float places[4] = {red + green + blue, red + green - blue, red - green + blue, red - green - blue};
        for (int diagonal = 0; diagonal < 4; ++diagonal) spreads[diagonal] += places[diagonal] * places[diagonal];
    }
    int longest = 0;
    for (int diagonal = 1; diagonal < 4; ++diagonal)
        if (spreads[diagonal] > spreads[longest])
            longest = diagonal;
    if (longest & 2)
        Swap(low.green, high.green);
    if (longest & 1)
        Swap(low.blue, high.blue);
    if (squaredSize < kSmallest) {
        *a = low;
        *b = high;
        return 0.0f;
    }

    // Newton's method: move the ends to where the squared errors are smallest.
    const float lastStep = (float)(steps - 1);
    for (size_t round = 0; round < 8; ++round) {
        Color colors[4];
        for (size_t i = 0; i < steps; ++i)
            colors[i] = {low.red * partsA[i] + high.red * partsB[i], low.green * partsA[i] + high.green * partsB[i], low.blue * partsA[i] + high.blue * partsB[i]};
        Color direction = Difference(high, low);
        const float squaredLength = SquaredLength(direction);
        if (squaredLength < kSmallest)
            break;
        const float scale = lastStep / squaredLength;
        direction = {direction.red * scale, direction.green * scale, direction.blue * scale};

        float weightA = 0.0f, weightB = 0.0f;
        Color errorA = {}, errorB = {};
        for (size_t i = 0; i < pointCount; ++i) {
            const Point& point = points[pixels[i]];
            const float place = (point.red - low.red) * direction.red + (point.green - low.green) * direction.green + (point.blue - low.blue) * direction.blue;
            // Retail does not look after a place before the first step.
            const size_t step = place >= lastStep ? steps - 1 : (size_t)(place + 0.5f);
            const Color error = {colors[step].red - point.red, colors[step].green - point.green, colors[step].blue - point.blue};
            const float partA = partsA[step] * (1.0f / 8), partB = partsB[step] * (1.0f / 8);
            weightA += partA * partsA[step];
            errorA = {errorA.red + partA * error.red, errorA.green + partA * error.green, errorA.blue + partA * error.blue};
            weightB += partB * partsB[step];
            errorB = {errorB.red + partB * error.red, errorB.green + partB * error.green, errorB.blue + partB * error.blue};
        }
        if (weightA > 0.0f) {
            const float factor = -1.0f / weightA;
            low = {low.red + errorA.red * factor, low.green + errorA.green * factor, low.blue + errorA.blue * factor};
        }
        if (weightB > 0.0f) {
            const float factor = -1.0f / weightB;
            high = {high.red + errorB.red * factor, high.green + errorB.green * factor, high.blue + errorB.blue * factor};
        }
        if (errorA.red * errorA.red < kSmallestMove && errorA.green * errorA.green < kSmallestMove && errorA.blue * errorA.blue < kSmallestMove && errorB.red * errorB.red < kSmallestMove && errorB.green * errorB.green < kSmallestMove && errorB.blue * errorB.blue < kSmallestMove)
            break;
    }
    *a = low;
    *b = high;
    return FLT_MAX;
}
