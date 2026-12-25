// name: hkbFootIkModifier::fitLineThroughFeet  // src: GUESS (confidence: low) (only caller sub_140b0de50, the multi-leg ground alignment of hkbFootIkModifier; least-squares line through the points' (a . p, b . p) pairs)
// Fits a line through points in the plane of two axes (least squares, height over forward) and returns its direction, which never
// points against the forward axis. False if the points do not determine a line.
#include "havok_simd.h"

using namespace hksimd;

extern "C" bool sub_140b0f310(void* self, const __m128* points, int numPoints, const __m128* forward, const __m128* up, __m128* direction) {
    float sumX = 0.0f;
    float sumY = 0.0f;
    float sumXX = 0.0f;
    float sumXY = 0.0f;
    for (int i = 0; i < numPoints; ++i) {
        float y = Dot3(points[i], *up);
        float x = Dot3(points[i], *forward);
        sumX += x;
        sumY += y;
        sumXY += y * x;
        sumXX += x * x;
    }
    float count = (float)numPoints;
    float determinant = count * sumXX - sumX * sumX;
    if (!(determinant < 0.0f) && !(determinant > 0.0f))
        return false;

    // Two points of the line: the one at x = 0 and the one at x = 1.
    float inverse = 1.0f / determinant;
    float heightAt0 = -(inverse * sumX) * sumXY + (inverse * sumXX) * sumY;
    float heightAt1 = (-(inverse * sumX) * sumY + (inverse * count) * sumXY) + heightAt0;
    __m128 line = _mm_sub_ps(_mm_add_ps(Scale(*up, heightAt1), *forward), Scale(*up, heightAt0));
    __m128 unit = Scale(line, FastReciprocalSqrt(Dot3(line, line)));
    *direction = unit;
    if (!(Dot3(unit, *forward) >= 0.0f))
        *direction = Scale(unit, -1.0f);
    return true;
}
