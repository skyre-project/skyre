// name: hkbFootIkModifier::fitPlaneThroughFeet  // src: GUESS (confidence: low) (only caller sub_140b0de50, the multi-leg ground alignment of hkbFootIkModifier; least-squares plane through the foot points via a 3 x 3 normal matrix)
// Finds the plane that lies closest to a set of points, as the least squares of their heights, and gives its normal on the upper
// side. Returns false when the points do not determine a plane.
#include "havok_simd.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

using namespace hksimd;

extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator

struct Matrix {  // src: SHAPE (a matrix of any size, by columns; each column is filled up to whole vectors)
    static constexpr int kIsNotOwned = 0x80000000;
    static constexpr int kCapacityMask = 0x3FFFFFFF;

    float* data = nullptr;              // 00
    int vectorCount = 0;                // 08
    int capacity = kIsNotOwned;         // 0C  in vectors, with flags
    int rowCount;                       // 10
    int columnCount;                    // 14

    __forceinline float& At(int row, int column) { return data[column * (((rowCount + 3) >> 2) * 4) + row]; }
    __forceinline ~Matrix() {
        vectorCount = 0;
        if (capacity >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (capacity & kCapacityMask) * (int)sizeof(__m128));
    }
};

extern "C" void hkbFootIkModifier_averagePoints(long long self, __m128* points, int count, __m128* average);  // 140b0f570: hkbFootIkModifier::averagePoints
extern "C" unsigned int hkMatrixNm_invert(char* matrix);  // 140bf73a0: inverts the matrix; 1 if it has no inverse
extern "C" void hkMatrixNm_setSize(char* matrix, int rows, int columns);  // 140bf8230: sets the size

static __forceinline __m128 Normalize(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v)))); }

// The unit vector of an axis on which v is not greater than on x: any axis will do that v does not lie along
static __forceinline __m128 OtherAxis(const float* v) {
    int axis = v[0] > v[1] ? 1 : 0;
    if (v[0] > v[2])
        axis = 2;
    __m128 result = _mm_setzero_ps();
    ((float*)&result)[axis] = 1.0f;
    return result;
}

// Solves height = slopeX * x + slopeY * y + offset. `out` gets the two slopes and the offset.
static __forceinline bool FitHeights(long long self, __m128* points, int count, __m128 xAxis, __m128 yAxis, const __m128* up, float (&out)[3]) {
    constexpr int kSize = 3;
    constexpr unsigned kHasNoInverse = 1;
    Matrix matrix;
    hkMatrixNm_setSize((char*)&matrix, kSize, kSize);
    matrix.At(2, 2) = count;
    __m128 center;
    hkbFootIkModifier_averagePoints(self, points, count, &center);

    float sums[kSize] = {0.0f, 0.0f, 0.0f};  // of height * x, height * y, height
    for (int i = 0; i < count; ++i) {
        const __m128 point = _mm_sub_ps(points[i], center);
        const float x = Dot3(point, xAxis);
        const float y = Dot3(point, yAxis);
        const float height = Dot3(point, *up);
        sums[0] += height * x;
        sums[1] += y * height;
        sums[2] += height;
        matrix.At(0, 0) += x * x;
        matrix.At(0, 1) += y * x;
        matrix.At(0, 2) += x;
        matrix.At(1, 0) += y * x;
        matrix.At(1, 1) += y * y;
        matrix.At(1, 2) += y;
        matrix.At(2, 0) += x;
        matrix.At(2, 1) += y;
    }
    if (hkMatrixNm_invert((char*)&matrix) == kHasNoInverse)
        return false;
    for (int row = 0; row < kSize; ++row)
        out[row] = (sums[1] * matrix.At(row, 1) + sums[0] * matrix.At(row, 0)) + sums[2] * matrix.At(row, 2);
    return true;
}

extern "C" char sub_140b0ec40(long long self, __m128* points, int count, __m128* up, __m128* normal) {
    const __m128 yAxis = Normalize(Cross(OtherAxis((const float*)up), *up));
    const __m128 xAxis = Normalize(Cross(*up, yAxis));
    float plane[3];
    if (!FitHeights(self, points, count, xAxis, yAxis, up, plane))
        return false;
    const __m128 origin = _mm_mul_ps(_mm_set1_ps(plane[2]), *up);
    const __m128 alongX = Normalize(_mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(plane[2] + plane[0]), *up), xAxis), origin));
    const __m128 alongY = Normalize(_mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(plane[2] + plane[1]), *up), yAxis), origin));
    const __m128 result = Normalize(Cross(alongY, alongX));
    *normal = result;
    if (!(Dot3(*up, result) >= 0.0f))
        *normal = _mm_mul_ps(_mm_set1_ps(-1.0f), result);
    return true;
}
