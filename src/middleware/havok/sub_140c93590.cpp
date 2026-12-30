// name: hkpTriangleUtil_CalcBarycentricCoordinates  // src: GUESS (confidence: medium) (barycentric coordinates of a point's projection on a triangle)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c93590: closest-point barycentric coordinates of a1 on triangle (a2,a3,a4) -> a5[3]
#include <intrin.h>
#include <stdint.h>

namespace {
inline float dot3(__m128 v) {
    return v.m128_f32[2] + (v.m128_f32[1] + v.m128_f32[0]);
}
}

extern "C" float* sub_140c93590(__m128* point /* src: GUESS (low) */, __m128* pointA /* src: GUESS (medium) */, __m128* vertexB /* src: GUESS (medium) */, __m128* vertexC /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    __m128 cornerB = *vertexB;
    __m128 cornerC = *vertexC;
    __m128 edgeBC = _mm_sub_ps(cornerC, cornerB);
    __m128 edgeBA = _mm_sub_ps(*pointA, cornerB);
    float lengthSquaredBA = dot3(_mm_mul_ps(edgeBA, edgeBA));
    float lengthSquaredBC = dot3(_mm_mul_ps(edgeBC, edgeBC));
    float edgeDot = dot3(_mm_mul_ps(edgeBA, edgeBC));
    float determinant = (lengthSquaredBA * lengthSquaredBC) - (edgeDot * edgeDot);
    if (determinant > 0.0f) {
        __m128 pointToCornerB = _mm_sub_ps(cornerB, *point);
        float projectionBA = dot3(_mm_mul_ps(pointToCornerB, edgeBA));
        float projectionBC = dot3(_mm_mul_ps(pointToCornerB, edgeBC));
        float weightNumeratorA = (projectionBC * edgeDot) - (projectionBA * lengthSquaredBC);
        float weightNumeratorC = (edgeDot * projectionBA) - (projectionBC * lengthSquaredBA);
        float inv = 1.0f / determinant;
        *out = weightNumeratorA * inv;
        out[2] = weightNumeratorC * (1.0f / determinant);
        out[1] = ((determinant - weightNumeratorA) - weightNumeratorC) * (1.0f / determinant);
        return out;
    }
    __m128 edgeCA = _mm_sub_ps(*pointA, cornerC);
    float lengthSquaredCA = dot3(_mm_mul_ps(edgeCA, edgeCA));
    __m128 offsetFromC;
    if (lengthSquaredBA < lengthSquaredBC) {
        __m128 pointValue = *point;
        if (lengthSquaredCA >= lengthSquaredBC) {
            offsetFromC = _mm_sub_ps(pointValue, cornerC);
            out[1] = 0.0f;
        } else {
            float t = dot3(_mm_mul_ps(_mm_sub_ps(pointValue, cornerB), edgeBC)) / lengthSquaredBC;
            out[2] = t;
            out[1] = 1.0f - t;
            *out = 0.0f;
            return out;
        }
    } else {
        if (lengthSquaredCA < lengthSquaredBA) {
            out[2] = 0.0f;
            float t = dot3(_mm_mul_ps(_mm_sub_ps(*point, cornerB), edgeBA)) / lengthSquaredBA;
            *out = t;
            out[1] = 1.0f - t;
            return out;
        }
        out[1] = 0.0f;
        if (lengthSquaredCA > 0.0f) {
            offsetFromC = _mm_sub_ps(*point, *vertexC);
        } else {
            out[2] = 0.0f;
            *out = 0.0f;
            return out;
        }
    }
    float t = dot3(_mm_mul_ps(offsetFromC, edgeCA)) / lengthSquaredCA;
    *out = t;
    out[2] = 1.0f - t;
    return out;
}
