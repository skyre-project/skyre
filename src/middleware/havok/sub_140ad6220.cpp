// name: hkCharacter_FitPlaneToPoints  // src: GUESS (confidence: medium) (least-squares plane fit: builds a tangent frame from the reference normal, accumulates a 3x3 hkMatrixNm of (u,v,1) moments of the points around their centroid, inverts it and writes the fitted plane normal, flipped to the reference side; returns false when the matrix is singular)
// sub_140ad6220: a5 = fitted unit normal; returns true on success. Called from sub_140ad4da0 with its lifo scratch
// buffer of points.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_141829450;
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator::s_alloc

extern "C" void hkMatrixNm_setSize(void* mat, long long rows, long long cols);  // 140bf8230: hkMatrixNm::setSize
extern "C" int hkMatrixNm_invert(void* mat);  // 140bf73a0: hkMatrixNm::invert (0 = success)
extern "C" void hkbFootIkDriver_calcCentroid(void* character, const __m128* points, int count, __m128* centroid);  // 140ad6ba0

namespace {
struct MatrixNm {  // hkMatrixNm: hkArray<hkVector4> elements (column-major, columns padded to 4 rows)
    float* data;                        // +0x00
    int size;                           // +0x08
    int capAndFlags;                    // +0x0c
    int numRows;                        // +0x10
    int numCols;                        // +0x14
};
static_assert(sizeof(MatrixNm) == 0x18, "MatrixNm");

__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    return (m.m128_f32[1] + m.m128_f32[0]) + m.m128_f32[2];
}
__forceinline float InvSqrtNR(float s) {
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(s)));
    float v = (0.5f * r) * (3.0f - (s * r) * r);
    return (s == 0.0f) ? 0.0f : v;
}
__forceinline __m128 Normalize3(__m128 v) {
    return _mm_mul_ps(v, _mm_set1_ps(InvSqrtNR(Dot3(v, v))));
}
// a.yzx * b.zxy - a.zxy * b.yzx
__forceinline __m128 CrossC9(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), _mm_shuffle_ps(b, b, 0xd2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), _mm_shuffle_ps(b, b, 0xc9)));
}
__forceinline int ColStride(const MatrixNm& m) { return ((m.numRows + 3) >> 2) * 4; }
__forceinline void FreeElements(MatrixNm& m) {
    int cap = m.capAndFlags;
    m.size = 0;
    if (cap >= 0) {
        void** alloc = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, int))((*(void***)alloc)[0x20 / 8]))(alloc, m.data, (cap & 0x3fffffff) << 4);
    }
}
}

struct Opaque_140ad6220_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140ad6220(Opaque_140ad6220_a1* character /* src: GUESS (medium) */, const __m128* points, int count, __m128* refNormal, __m128* outNormal) {
    alignas(16) __m128 tmp = kVec4_Zero_copy2;  // rsp+0x30, later the centroid
    __m128 n = *refNormal;
    float nx = refNormal->m128_f32[0];
    int idx = (nx > refNormal->m128_f32[1]) ? 1 : 0;
    if (nx > refNormal->m128_f32[2])
        idx = 2;
    tmp.m128_f32[idx] = 1.0f;

    __m128 t1 = Normalize3(CrossC9(tmp, n));
    __m128 t2 = Normalize3(CrossC9(n, t1));

    MatrixNm mat;
    mat.data = 0;
    mat.size = 0;
    mat.capAndFlags = 0x80000000;
    float sumH = 0.0f, sumHU = 0.0f, sumHV = 0.0f;
    hkMatrixNm_setSize(&mat, 3, 3);
    mat.data[((mat.numRows + 3) >> 2) * 8 + 2] = count;
    hkbFootIkDriver_calcCentroid(character, points, count, &tmp);

    long long left = count;
    if (left > 0) {
        __m128 c = tmp;
        const __m128* p = points;
        do {
            __m128 d = _mm_sub_ps(*p, c);
            float u = Dot3(d, t2);
            float h = Dot3(d, *refNormal);
            float v = Dot3(d, t1);
            sumH += h;
            sumHU += h * u;
            sumHV += v * h;
            mat.data[0] += u * u;
            mat.data[(mat.numRows + 3) & ~3] += v * u;
            mat.data[ColStride(mat) * 2] += u;
            mat.data[1] += v * u;
            mat.data[ColStride(mat) + 1] += v * v;
            mat.data[ColStride(mat) * 2 + 1] += v;
            mat.data[2] += u;
            mat.data[ColStride(mat) + 2] += v;
            ++p;
        } while (--left != 0);
    }

    if (hkMatrixNm_invert(&mat) == 1) {
        FreeElements(mat);
        return false;
    }

    const float* m = mat.data;
    int s4 = ColStride(mat);
    float A = (sumHV * m[s4] + sumHU * m[0]) + sumH * m[s4 * 2];
    float B = (sumHV * m[s4 + 1] + sumHU * m[1]) + sumH * m[s4 * 2 + 1];
    float C = (sumHV * m[s4 + 2] + sumHU * m[2]) + sumH * m[s4 * 2 + 2];
    FreeElements(mat);

    __m128 nn = *refNormal;
    __m128 cn = _mm_mul_ps(_mm_set1_ps(C), nn);
    __m128 tangentA = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(C + A), nn), t2), cn);
    __m128 tangentB = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(C + B), nn), t1), cn);
    tangentA = Normalize3(tangentA);
    tangentB = Normalize3(tangentB);
    __m128 r = Normalize3(CrossC9(tangentB, tangentA));
    *outNormal = r;
    if (!(Dot3(*refNormal, r) >= 0.0f))
        *outNormal = _mm_mul_ps(kVec4_Neg1, r);
    return true;
}
