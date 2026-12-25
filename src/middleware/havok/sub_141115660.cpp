// name: hkGeometryProcessing_Diagonalize  // src: GUESS (confidence: medium) (sub_141113470 takes the axes of a symmetric matrix from it)
// Turns a symmetric matrix into the matrix of its eigenvectors: first to a form with only the numbers next to the diagonal, then rotations
// make those smaller until they are 0. False if that takes too many steps.
#include <math.h>
#include "havok_simd.h"

namespace {
struct Matrix {  // hkMatrix3
    float columns[3][4];
};
constexpr float kEpsilon = 1e-6f;

__forceinline void SetIdentity(Matrix& matrix) {
    for (int i = 0; i < 3; ++i)
        for (int k = 0; k < 4; ++k) matrix.columns[i][k] = i == k ? 1.0f : 0.0f;
}

// Makes the longest column one long.
__forceinline void Normalize(Matrix& matrix) {
    float longest = 0.0f;
    for (const float(&column)[4] : matrix.columns) {
        const float length = hksimd::Sqrt(column[1] * column[1] + column[0] * column[0] + column[2] * column[2]);
        if (length > longest)
            longest = length;
    }
    if (longest == 0.0f)
        return;
    const float factor = 1.0f / longest;
    for (float(&column)[4] : matrix.columns)
        for (int k = 0; k < 3; ++k) column[k] *= factor;
}
}

extern "C" bool* sub_141115660(bool* result, Matrix* matrix, int maxIterations) {
    float(*const m)[4] = matrix->columns;
    Normalize(*matrix);

    // What stays on the diagonal and next to it; the matrix takes the reflection that gets it there.
    float beside[3] = {};
    float diagonal[3] = {m[0][0]};
    if (m[2][0] != 0.0f) {
        const float x = m[1][0], y = m[2][0], yz = m[2][1], zz = m[2][2];
        const float length = hksimd::Sqrt(x * x + y * y);
        const float inverse = 1.0f / length;
        const float c = inverse * x, s = inverse * y;
        const float mixed = (zz - m[1][1]) * s + c * 2.0f * yz;
        beside[0] = length;
        beside[1] = yz - mixed * c;
        diagonal[1] = mixed * s + m[1][1];
        diagonal[2] = zz - mixed * s;
        m[0][0] = 1.0f;
        m[0][1] = m[0][2] = m[1][0] = m[2][0] = 0.0f;
        m[1][1] = c;
        m[1][2] = s;
        m[2][1] = s;
        m[2][2] = -c;
    } else {
        diagonal[1] = m[1][1];
        diagonal[2] = m[2][2];
        beside[0] = m[1][0];
        beside[1] = m[2][1];
        SetIdentity(*matrix);
    }

    for (int first = 0; first < 3; ++first) {
        int iteration = 0;
        for (; iteration < maxIterations; ++iteration) {
            int last = first;
            while (last < 2 && fabsf(beside[last]) >= kEpsilon) ++last;
            if (last == first)
                break;
            // One step with a shift, from the lower end up.
            const float half = (diagonal[first + 1] - diagonal[first]) / (beside[first] * 2.0f);
            const float root = hksimd::Sqrt(half * half + 1.0f);
            float g = (half >= 0.0f ? beside[first] / (root + half) : beside[first] / (half - root)) + (diagonal[last] - diagonal[first]);
            float s = 1.0f, c = 1.0f, moved = 0.0f;
            for (int i = last - 1; i >= first; --i) {
                const float f = beside[i] * s, b = beside[i] * c;
                if (fabsf(f) > fabsf(g)) {
                    const float ratio = -1.0f / f * g;
                    const float inverse = -1.0f / hksimd::Sqrt(ratio * ratio + 1.0f);
                    c = ratio * inverse;
                    s = -inverse;
                    beside[i + 1] = f / s;
                } else {
                    const float ratio = -1.0f / g * f;
                    const float inverse = -1.0f / hksimd::Sqrt(ratio * ratio + 1.0f);
                    s = ratio * inverse;
                    c = -inverse;
                    beside[i + 1] = g / c;
                }
                const float before = diagonal[i + 1] - moved;
                const float turned = (diagonal[i] - before) * s + b * 2.0f * c;
                moved = s * turned;
                diagonal[i + 1] = moved + before;
                g = c * turned - b;
                for (int k = 0; k < 3; ++k) {
                    const float low = m[i][k], high = m[i + 1][k];
                    m[i + 1][k] = low * s + c * high;
                    m[i][k] = low * c - s * high;
                }
            }
            beside[first] = g;
            beside[last] = 0.0f;
            diagonal[first] -= moved;
        }
        if (iteration == maxIterations) {
            *result = false;
            return result;
        }
    }
    *result = true;
    return result;
}
