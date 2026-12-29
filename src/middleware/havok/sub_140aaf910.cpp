// name: hkMatrixDecomposition::decomposeMatrix  // src: GUESS (confidence: medium) (Havok's decomposition of a 4x4 matrix; hkMatrixDecomposition::Decomposition is the library's name of the result (HAVOK_SDK, names only))
// sub_140aaf910: takes a matrix apart into translation, rotation, scale and skew. The rotation is found by averaging the
// basis with its inverse transpose until it stops changing (at most 30 times); a mirrored basis is flipped back and noted.
// The rest of the matrix, with the rotation and translation taken out, is the scale and skew; its diagonal is the scale.
#include "global_names.h"
#include "havok_simd.h"

namespace {
struct Struct_140aaf910_decomposition {  // hkMatrixDecomposition::Decomposition  src: GUESS (confidence: medium) (fields read off the code)
    __m128 translation;                 // 00
    __m128 rotation;                    // 10 a quaternion
    __m128 scale;                       // 20
    bool hasScale;                      // 30
    bool hasSkew;                       // 31
    bool flips;                         // 32
    unsigned char _pad_33[0xD];
    __m128 scaleAndSkew[4];             // 40
    __m128 skew[4];                     // 80
    __m128 basis[3];                    // C0
};
static_assert(sizeof(Struct_140aaf910_decomposition) == 0xF0, "Struct_140aaf910_decomposition layout");

struct alignas(16) Struct_140aaf910_matrix4 {  // hkMatrix4 / hkTransform: four columns
    __m128 columns[4];
};
struct alignas(16) Struct_140aaf910_matrix3 {  // hkMatrix3 / hkRotation: three columns
    __m128 columns[3];
};

typedef Struct_140aaf910_decomposition Decomposition;
typedef Struct_140aaf910_matrix4 Matrix4;
typedef Struct_140aaf910_matrix3 Matrix3;

constexpr float kEpsilon = 1.1920929e-07f;  // FLT_EPSILON
constexpr float kTolerance = 0.001f;
constexpr int kMaxIterations = 30;

__forceinline __m128 XyzOnly(__m128 v) { return _mm_and_ps(v, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
__forceinline __m128 WithWOne(__m128 v) { return _mm_shuffle_ps(v, _mm_unpackhi_ps(v, _mm_set1_ps(1.0f)), 0xC4); }
__forceinline __m128 Magnitude(__m128 v) { return _mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))); }

// Column k of a times b.
__forceinline __m128 MulColumn(const __m128* a, __m128 column) {
    using namespace hksimd;
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(a[0], Splat<0>(column)), _mm_mul_ps(a[1], Splat<1>(column))),
                                 _mm_mul_ps(a[2], Splat<2>(column))),
                      _mm_mul_ps(a[3], Splat<3>(column)));
}

// x*x + y*y + z*z + w*w, summed pairwise across the vector.
__forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs));
}

__forceinline __m128 Normalized(__m128 v) {
    using namespace hksimd;
    return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v))));
}
}  // namespace

extern "C" char DAT_14325bac0[];  // the identity hkMatrix4

extern "C" void hkMatrix4_get_a45d0(Matrix4* transform, const Matrix4* matrix);  // 140aa45d0: hkMatrix4::get(hkTransform&)  src: GUESS (medium)
extern "C" void sub_140ab6ba0(Matrix4* to, const Matrix4* from);  // hkMatrix4::operator=  src: GUESS (medium)
extern "C" int hkMatrix3_invert(Matrix3* matrix, float epsilon);  // 140aaab90: hkMatrix3::invert
extern "C" void hkMatrix3_Transpose(Matrix3* matrix);  // 140aaadd0: hkMatrix3::transpose
extern "C" void hkMatrix3_add(Matrix3* sum, const Matrix3* matrix);  // 140aab140: hkMatrix3::add
extern "C" void hkMatrix3f_setMul(Matrix3* product, const __m128* scale, const Matrix3* matrix);  // 140aaafc0: hkMatrix3f::setMul  src: FO4_PDB
extern "C" bool* hkMatrix3_isApproximatelyEqual(const Matrix3* a, bool* result, const Matrix3* b, float tolerance);  // 140aaaa50: hkMatrix3::isApproximatelyEqual
extern "C" void hkQuaternion_set(__m128* quaternion, const Matrix3* rotation);  // 140aa4730: hkQuaternion::set(hkRotation)  src: GUESS (medium)
extern "C" void hkRotation_set(Matrix3* rotation, const __m128* quaternion);  // 140aa3f40: hkRotation::set
extern "C" void hkTransform_setInverse(Matrix4* inverse, const Matrix4* transform);  // 140aa4330: hkTransform::setInverse

extern "C" void sub_140aaf910(const Matrix4* matrix /* src: GUESS (high) */, Decomposition* out /* src: GUESS (high) */) {
    using namespace hksimd;
    Matrix4 transform;
    hkMatrix4_get_a45d0(&transform, matrix);
    Matrix4 clean;  // the matrix without w in the basis
    sub_140ab6ba0(&clean, matrix);
    int iterations = 0;
    clean.columns[0] = XyzOnly(clean.columns[0]);
    clean.columns[2] = XyzOnly(clean.columns[2]);
    clean.columns[1] = XyzOnly(clean.columns[1]);
    clean.columns[3] = WithWOne(clean.columns[3]);
    out->translation = transform.columns[3];

    // the rotation: the average of the basis and its inverse transpose, until it settles
    Matrix3 basis;
    basis.columns[0] = transform.columns[0];
    basis.columns[1] = transform.columns[1];
    basis.columns[2] = transform.columns[2];
    for (;;) {
        Matrix3 previous = basis;
        Matrix3 inverse = basis;
        hkMatrix3_invert(&inverse, kEpsilon);
        hkMatrix3_Transpose(&inverse);
        Matrix3 sum = previous;
        hkMatrix3_add(&sum, &inverse);
        alignas(16) const __m128 half = _mm_set1_ps(0.5f);
        hkMatrix3f_setMul(&basis, &half, &sum);
        if (++iterations >= kMaxIterations) break;
        bool same;
        if (*hkMatrix3_isApproximatelyEqual(&basis, &same, &previous, kEpsilon)) break;
    }
    out->basis[1] = basis.columns[1];
    out->basis[0] = basis.columns[0];
    out->basis[2] = basis.columns[2];

    Matrix3 rotation;
    rotation.columns[0] = Normalized(out->basis[0]);
    rotation.columns[1] = Normalized(out->basis[1]);
    rotation.columns[2] = Normalized(out->basis[2]);
    const float determinant = Dot3(Cross(rotation.columns[1], rotation.columns[2]), rotation.columns[0]);
    if (!(determinant >= 0.0f)) rotation.columns[0] = _mm_mul_ps(rotation.columns[0], _mm_set1_ps(-1.0f));  // a mirror
    out->flips = !(determinant >= 0.0f);
    alignas(16) __m128 quaternion;
    hkQuaternion_set(&quaternion, &rotation);
    out->rotation = _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot4(quaternion, quaternion))), quaternion);

    // what is left of the matrix without the rotation and translation
    Matrix4 rotationAndTranslation;
    hkRotation_set((Matrix3*)&rotationAndTranslation, &out->rotation);
    rotationAndTranslation.columns[3] = out->translation;
    Matrix4 inverse;
    hkTransform_setInverse(&inverse, &rotationAndTranslation);
    Matrix4 inverseMatrix;
    sub_140ab6ba0(&inverseMatrix, &inverse);
    __m128 undo[4];
    undo[0] = XyzOnly(inverseMatrix.columns[0]);
    undo[1] = XyzOnly(inverseMatrix.columns[1]);
    undo[2] = XyzOnly(inverseMatrix.columns[2]);
    undo[3] = WithWOne(inverseMatrix.columns[3]);
    for (int k = 0; k < 4; ++k) out->scaleAndSkew[k] = MulColumn(undo, clean.columns[k]);

    const __m128 scale = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(((const float*)&out->scaleAndSkew[0])[0]), _mm_set_ss(((const float*)&out->scaleAndSkew[2])[2])),
                                         _mm_unpacklo_ps(_mm_set_ss(((const float*)&out->scaleAndSkew[1])[1]), _mm_setzero_ps()));
    out->scale = scale;
    out->hasScale = (_mm_movemask_ps(_mm_cmple_ps(Magnitude(_mm_sub_ps(scale, _mm_set1_ps(1.0f))), _mm_set1_ps(kTolerance))) & 7) != 7;

    // the skew: the scale divided out
    alignas(16) __m128 unscale[4];
    unscale[0] = _mm_setzero_ps();
    unscale[1] = _mm_setzero_ps();
    unscale[2] = _mm_setzero_ps();
    unscale[3] = _mm_setzero_ps();
    const float inverseY = 1.0f / ((const float*)&out->scale)[1];
    const float inverseX = 1.0f / ((const float*)&out->scale)[0];
    ((float*)&unscale[3])[3] = 1.0f;
    const float inverseZ = 1.0f / ((const float*)&out->scale)[2];
    ((float*)&unscale[0])[0] = inverseX;
    ((float*)&unscale[1])[1] = inverseY;
    ((float*)&unscale[2])[2] = inverseZ;
    for (int k = 0; k < 4; ++k) out->skew[k] = MulColumn(unscale, out->scaleAndSkew[k]);

    const __m128* identity = (const __m128*)hkMatrix4Identity;
    const __m128 difference = _mm_max_ps(_mm_max_ps(Magnitude(_mm_sub_ps(out->skew[0], identity[0])), Magnitude(_mm_sub_ps(out->skew[1], identity[1]))),
                                         _mm_max_ps(Magnitude(_mm_sub_ps(out->skew[2], identity[2])), Magnitude(_mm_sub_ps(out->skew[3], identity[3]))));
    out->hasSkew = (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(kTolerance))) & 0xF) != 0xF;
}
