// name: hkMatrix3_diagonalizeSymmetric  // src: GUESS (confidence: medium) (Jacobi eigen decomposition of a symmetric 3x3; its caller 1410f67e0 diagonalises an inertia tensor with it)
// sub_140aab320: Jacobi rotations on a symmetric 3x3 matrix (three columns): each step zeroes the largest off-diagonal
// element with a plane rotation R (A = R^T A R, eigenVectors = eigenVectors R), until twice the sum of the squared
// off-diagonal elements is below eps^2 times the squared size of the matrix, or after maxIterations. The diagonal
// becomes the eigenvalues (w = 0). Returns 0 (hkResult success) when it converged, 1 otherwise.
#include <xmmintrin.h>
#include "havok_simd.h"

namespace {
// Column-major: element (row, column) of three columns.
__forceinline float& Element(__m128* columns, int row, int column) { return ((float*)&columns[column])[row]; }

__forceinline void SetIdentity(__m128* columns) {
    columns[0] = _mm_setzero_ps();
    columns[1] = _mm_setzero_ps();
    columns[2] = _mm_setzero_ps();
    Element(columns, 0, 0) = 1.0f;
    Element(columns, 1, 1) = 1.0f;
    Element(columns, 2, 2) = 1.0f;
}

// Twice the sum of the squares of the elements below the diagonal.
__forceinline float OffDiagonal(__m128* matrix) {
    const float element20 = Element(matrix, 0, 2);
    const float element10 = Element(matrix, 0, 1);
    const float element21 = Element(matrix, 1, 2);
    return (element20 * element20 + element10 * element10 + element21 * element21) * 2.0f;
}

enum { kSuccess = 0,
       kFailure = 1 };  // hkResult  src: HAVOK_SDK (names only)
}  // namespace

extern "C" void hkMatrix3_Transpose(__m128* matrix);  // 140aaadd0: transpose in place
extern "C" void hkMatrix3_mul_ab1a0(__m128* matrix, const __m128* other);  // 140aab1a0: matrix = matrix * other  src: GUESS (medium)
extern "C" void hkMatrix3_setMul(__m128* out, const __m128* a, const __m128* b);  // 140aaae50: hkMatrix3f::setMul

extern "C" int sub_140aab320(const __m128* matrix /* src: GUESS (high) */, __m128* eigenVectors /* src: GUESS (high) */,
                             __m128* eigenValues /* src: GUESS (high) */, int maxIterations /* src: GUESS (high) */,
                             float epsilon /* src: GUESS (high) */) {
    using hksimd::Dot3;
    alignas(16) __m128 work[3] = {matrix[0], matrix[1], matrix[2]};
    SetIdentity(eigenVectors);
    const float size = Dot3(matrix[2], matrix[2]) + (Dot3(matrix[0], matrix[0]) + Dot3(matrix[1], matrix[1]));
    const float threshold = size * (epsilon * epsilon);

    float offDiagonal = OffDiagonal(work);
    for (int iteration = 0; offDiagonal >= threshold && iteration < maxIterations; ++iteration) {
        // the largest element below the diagonal: (p, q) with p < q
        int p = 0;
        int q = 1;
        float largest = hksimd::Abs(_mm_set_ss(Element(work, 0, 1))).m128_f32[0];
        const float element20 = hksimd::Abs(_mm_set_ss(Element(work, 0, 2))).m128_f32[0];
        if (element20 > largest) {
            q = 2;
            largest = element20;
        }
        if (hksimd::Abs(_mm_set_ss(Element(work, 1, 2))).m128_f32[0] > largest) {
            p = 1;
            q = 2;
        }

        float cosine;
        float sine;
        const float apq = Element(work, p, q);
        if (_mm_ucomieq_ss(_mm_set_ss(apq), _mm_setzero_ps())) {  // retail takes NaN as zero here too
            cosine = 1.0f;
            sine = 0.0f;
        } else {
            const float theta = (Element(work, q, q) - Element(work, p, p)) / (apq * 2.0f);
            const float root = hksimd::Sqrt(theta * theta + 1.0f);
            const float tangent = theta >= 0.0f ? 1.0f / (root + theta) : 1.0f / (theta - root);
            cosine = 1.0f / hksimd::Sqrt(tangent * tangent + 1.0f);
            sine = cosine * tangent;
        }

        alignas(16) __m128 rotation[3];
        SetIdentity(rotation);
        Element(rotation, p, p) = cosine;
        Element(rotation, p, q) = sine;
        Element(rotation, q, p) = -sine;
        Element(rotation, q, q) = cosine;
        alignas(16) __m128 transposed[3] = {rotation[0], rotation[1], rotation[2]};
        hkMatrix3_Transpose(transposed);
        hkMatrix3_mul_ab1a0(work, rotation);
        hkMatrix3_setMul(work, transposed, work);
        hkMatrix3_mul_ab1a0(eigenVectors, rotation);
        offDiagonal = OffDiagonal(work);
    }

    *eigenValues = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(Element(work, 0, 0)), _mm_set_ss(Element(work, 2, 2))),
                                   _mm_unpacklo_ps(_mm_set_ss(Element(work, 1, 1)), _mm_setzero_ps()));
    return offDiagonal > threshold ? kFailure : kSuccess;
}
