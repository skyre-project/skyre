// name: hkpTriangleShape::weldContactPointImpl  // src: HAVOK_SDK (vtable slot 0x10 of hkpTriangleShape, declared by hkpConvexShape: std::int32_t weldContactPointImpl(void* featurePoints, void* numFeaturePoints, void* contactPointWs, void* thisObjTransform, hkpConvexShape* collidingShape, void* collidingTransform, void* separatingNormalInOut))
// sub_140b43d80: triangle-edge clip step of the triangle collector -- tests the contact normal (*a8, w = distance)
// against the shape's edge/vertex regions; returns 0 (rejected), 1 (accepted, *a8 replaced) or 2 (not applicable).
// Tables: edge-next table (0,1,2,0,1,2 ...), per-type sign table, and the runtime-filled region table at
// DAT_143262a70 (6 floats per edge class).
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" float DAT_143262a70[];
extern "C" void hkVector4_setRotatedDir(__m128* result, const __m128* columns, const __m128* direction);  // 140aa7180
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* dst, const __m128* mat, const __m128* vec);  // 140aa71c0

namespace {
const int kNext[12] = {0, 1, 2, 0, 1, 2, 0x40400000, 0x40400000, 0x40400000, 0x40400000, 0x47800000, 0x47800000};
const unsigned int kSign[6] = {0x3F800000u, 0, 0, 0, 0xBF800000u, 0};

inline __m128 nrm(__m128 v) {
    __m128 d = _mm_mul_ps(v, v);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
    __m128 x = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), s);
    x = _mm_shuffle_ps(x, x, 0);
    __m128 r = _mm_rsqrt_ss(x);
    __m128 t = _mm_mul_ss(_mm_mul_ss(x, r), r);
    __m128 u = _mm_sub_ss(_mm_set_ss(3.0f), t);
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), u);
    h = _mm_andnot_ps(_mm_cmpeq_ss(x, _mm_setzero_ps()), h);
    h = _mm_shuffle_ps(h, h, 0);
    return _mm_mul_ps(v, h);
}
inline __m128 cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}
inline float sum3(__m128 p) {
    return _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p));
}
inline __m128 bc(float f) { return _mm_shuffle_ps(_mm_set_ss(f), _mm_set_ss(f), 0); }
}

extern "C" int sub_140b43d80(__m128* a1, unsigned short* a2, unsigned char* a3, __m128* a4, __m128* columns /* src: GUESS (medium) */,
                             void* a6, __m128* mat /* src: GUESS (medium) */, __m128* a8) {
    int type = a1[2].m128_u8[0xA];
    if (type == 6) return 2;
    unsigned int cnt = *a3;
    int i0 = *a2;
    int e = kNext[i0];
    if (cnt > 1) {
        int i1 = a2[1];
        int v17 = kNext[i1];
        if (cnt == 3) {
            int i2 = a2[2];
            if (i0 + i2 + i1 == 3) return 2;
            if (v17 == e) v17 = kNext[i2];
            *a3 = 2;
            *a2 = e;
            a2[1] = v17;
        }
        if (kNext[e + 1] != v17) e = v17;
    }
    __m128 r2 = columns[2];
    __m128 n = *a8;
    __m128 lo = _mm_unpacklo_ps(columns[0], columns[1]);
    __m128 e1 = _mm_sub_ps(a1[5], a1[4]);
    __m128 hi = _mm_unpackhi_ps(columns[0], columns[1]);
    __m128 c0 = _mm_movelh_ps(lo, r2);
    __m128 c1 = _mm_movehl_ps(c0, lo);
    __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(n, n, 0), c0);
    __m128 e0 = _mm_sub_ps(a1[4], a1[3]);
    __m128 res = n;  // v92
    __m128 nl = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(c1, r2, 0xD4), _mm_shuffle_ps(n, n, 0x55)), t0),
                           _mm_mul_ps(_mm_shuffle_ps(n, n, 0xAA), _mm_shuffle_ps(hi, r2, 0xE4)));  // v28
    __m128 tmp = nl;  // v94
    __m128 fn = nrm(cross(e1, e0));  // v39 (face normal)
    __m128 p = _mm_mul_ps(fn, nl);
    float dist = fabsf(sum3(p)) * _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0xFF));  // v41
    __m128 ed = _mm_sub_ps(a1[kNext[e + 1] + 3], a1[e + 3]);
    int sel = (a1[2].m128_u16[4] >> (5 * e)) & 0x1F;  // v44
    __m128 en = nrm(ed);  // v52 (edge dir)
    __m128 v93;

    if (type == 5) {
        float* t = hkpWeldingUtility_m_sinCosTable + 6 * sel;
        float s = sum3(p);
        if (s >= t[0]) return 2;
        int k;
        if (s < t[2]) {
            if (s >= t[3]) return 0;
            if (s < t[4]) return 2;
            k = 4;
        } else {
            k = 0;
        }
        if (*a3 != 1) {
            __m128 v72 = _mm_mul_ps(cross(fn, en), bc(t[k + 1]));
            __m128 v74 = _mm_add_ps(v72, _mm_mul_ps(bc(t[k]), fn));
            __m128 v82 = nrm(v74);
            __m128 v83 = _mm_mul_ps(en, nl);
            __m128 v84 = _mm_mul_ps(v82, nl);
            float s84 = sum3(v84);
            float s83 = sum3(v83);
            __m128 v87 = _mm_add_ps(_mm_mul_ps(bc(s83), en), _mm_mul_ps(bc(s84), v82));
            tmp = nrm(v87);
            hkVector4_setRotatedDir(&res, columns, &tmp);
            *a8 = res;
            ((float*)a8)[3] = dist;
            return 1;
        }
        return 0;
    }
    if (sel != 0x1F) {
        float* t = hkpWeldingUtility_m_sinCosTable + 6 * sel;
        float s = sum3(p);
        bool hit = type ? (s > t[type]) : !(s >= t[0]);
        if (hit) {
            __m128 v58 = _mm_add_ps(_mm_mul_ps(cross(fn, en), bc(t[type + 1])), _mm_mul_ps(bc(t[type]), fn));
            res = nrm(v58);
            hkVector4_setRotatedDir(&res, columns, &res);
            if (a1[2].m128_i8[0xB]) {
                __m128 sg = bc(*(const float*)&kSign[type]);
                hkVector4_setTransformedInversePos(&v93, columns, a4);
                __m128 v64 = _mm_mul_ps(_mm_sub_ps(v93, a1[3]), _mm_mul_ps(sg, fn));
                dist = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(sum3(v64)), _mm_set_ss(dist)));
                *a8 = res;
                ((float*)a8)[3] = dist;
                return 1;
            }
            (*(void (**)(void*, __m128*))(*(char**)a6 + 0x88))(a6, &v93);
            hkVector4_setTransformedPos_a71c0(&v93, mat, &v93);
            __m128 v65 = _mm_mul_ps(_mm_sub_ps(*a4, v93), res);
            float d = sum3(v65);
            if (_mm_movemask_ps(bc(d)) & 1) {
                *a8 = res;
                ((float*)a8)[3] = dist;
                return 1;
            }
            return 0;
        }
    }
    return 2;
}
