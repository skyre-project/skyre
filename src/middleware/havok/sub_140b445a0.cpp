// name: hkpTriangleShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpTriangleShape, declared by hkpShape)
// sub_140b445a0: hkpTriangleShape ray-triangle intersection (TtrcTriangle)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkpShapeRayCastOutput.h"
#include "types/hkMonitorStream.h"

extern "C" unsigned int DAT_14325a8e0;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_141864da0;
extern "C" float DAT_1419ea694;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140b445a0(const __m128* verts /* src: GUESS (medium) */, unsigned char* hitFlag /* src: GUESS (medium) */, const __m128* rayEnds /* src: GUESS (medium) */, __m128* hitRec /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = "TtrcTriangle";
        cur->timeStamp = __rdtsc();
        tls->end = (char *)(uint64_t)&cur->next;
    }

    __m128 vertA = verts[3];
    __m128 vertB = verts[4];
    __m128 vertC = verts[5];
    __m128 e1 = _mm_sub_ps(vertB, vertA);
    __m128 r0 = rayEnds[0];
    __m128 r1 = rayEnds[1];
    __m128 e2 = _mm_sub_ps(vertC, vertA);

    __m128 n = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(e2, e2, 0xD2), _mm_shuffle_ps(e1, e1, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(e2, e2, 0xC9), _mm_shuffle_ps(e1, e1, 0xD2)));

    __m128 nv0 = _mm_mul_ps(n, vertA);
    __m128 nr0 = _mm_mul_ps(n, r0);
    float d0 = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(nv0, nv0, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(nv0, nv0, 0x55), nv0)));

    __m128 nr1 = _mm_mul_ps(n, r1);
    float dr0 = _mm_cvtss_f32(_mm_add_ss(
                    _mm_shuffle_ps(nr0, nr0, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(nr0, nr0, 0x55), nr0))) -
                d0;

    float dr1 = _mm_cvtss_f32(_mm_add_ss(
                    _mm_shuffle_ps(nr1, nr1, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(nr1, nr1, 0x55), nr1))) -
                d0;

    if ((dr1 * dr0) < 0.0f || (dr0 == 0.0f && dr1 != 0.0f)) {
        float t = dr0 / (dr0 - dr1);
        if (t < ((hkpShapeRayCastOutput*)hitRec)->hitFraction) {
            __m128 n2 = _mm_mul_ps(n, n);
            float nLenSq = _mm_cvtss_f32(_mm_add_ss(
                _mm_shuffle_ps(n2, n2, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(n2, n2, 0x55), n2)));
            float eps = nLenSq * DAT_1419ea694;

            __m128 tv = _mm_set_ps1(t);
            __m128 p = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, tv), r0), _mm_mul_ps(tv, r1));
            __m128 pv0 = _mm_sub_ps(vertA, p);
            __m128 pv1 = _mm_sub_ps(vertB, p);
            __m128 pv0_d2 = _mm_shuffle_ps(pv0, pv0, 0xD2);
            __m128 pv1_c9 = _mm_shuffle_ps(pv1, pv1, 0xC9);
            __m128 pv0_c9 = _mm_shuffle_ps(pv0, pv0, 0xC9);
            __m128 pv1_d2 = _mm_shuffle_ps(pv1, pv1, 0xD2);

            __m128 c0 = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(pv0_c9, pv1_d2), _mm_mul_ps(pv0_d2, pv1_c9)), n);
            float dot0 = _mm_cvtss_f32(_mm_add_ss(
                _mm_shuffle_ps(c0, c0, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(c0, c0, 0x55), c0)));
            if (dot0 >= eps) {
                __m128 pv2 = _mm_sub_ps(vertC, p);
                __m128 pv2_c9 = _mm_shuffle_ps(pv2, pv2, 0xC9);
                __m128 pv2_d2 = _mm_shuffle_ps(pv2, pv2, 0xD2);

                __m128 c1 = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(pv2_d2, pv1_c9), _mm_mul_ps(pv2_c9, pv1_d2)), n);
                float dot1 = _mm_cvtss_f32(_mm_add_ss(
                    _mm_shuffle_ps(c1, c1, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(c1, c1, 0x55), c1)));
                if (dot1 >= eps) {
                    __m128 c2 = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(pv2_c9, pv0_d2), _mm_mul_ps(pv2_d2, pv0_c9)), n);
                    float dot2 = _mm_cvtss_f32(_mm_add_ss(
                        _mm_shuffle_ps(c2, c2, 0xAA),
                        _mm_add_ss(_mm_shuffle_ps(c2, c2, 0x55), c2)));
                    if (dot2 >= eps) {
                        ((hkpShapeRayCastOutput*)hitRec)->hitFraction = t;
                        if (dr0 <= 0.0f) {
                            n = _mm_xor_ps(n, kMask_AllS);
                        }
                        intptr_t idx = ((hkpShapeRayCastOutput*)hitRec)->shapeKeyIndex;
                        __m128 nCopy = n;
                        hitRec[0] = n;
                        __m128 nSq = _mm_mul_ps(n, n);
                        __m128 sum = _mm_add_ss(
                            _mm_shuffle_ps(nSq, nSq, 0xAA),
                            _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0x55), nSq));
                        __m128 lenSq = _mm_shuffle_ps(sum, sum, 0);
                        __m128 rsq = _mm_rsqrt_ss(lenSq);
                        __m128 zero = _mm_setzero_ps();
                        __m128 mask = _mm_cmpeq_ss(lenSq, zero);
                        __m128 half = _mm_set_ss(kFloat_0p5_copy3);
                        __m128 three = _mm_set_ss(kFloat_3_copy2);
                        __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsq), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsq), rsq)));
                        __m128 invLen = _mm_andnot_ps(mask, nr);
                        hitRec[0] = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), nCopy);
                        ((uint32_t*)(((hkpShapeRayCastOutput*)hitRec)->shapeKeys))[idx] = 0xFFFFFFFF;

                        hkMonitorStream* tlsEnd = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                        hkMonitorStream__TimerCommand* curEnd = (hkMonitorStream__TimerCommand*)tlsEnd->end;
                        if ((uint64_t)curEnd < ((unsigned long long)tlsEnd->capacityMinusPadding)) {
                            curEnd->name = (const char *)str_Et;
                            curEnd->timeStamp = __rdtsc();
                            tlsEnd->end = (char *)(uint64_t)&curEnd->next;
                        }
                        *hitFlag = 1;
                        return hitFlag;
                    }
                }
            }
        }
        hkMonitorStream* tlsMiss = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* curMiss = (hkMonitorStream__TimerCommand*)tlsMiss->end;
        if ((uint64_t)curMiss < ((unsigned long long)tlsMiss->capacityMinusPadding)) {
            curMiss->name = (const char *)str_Et;
            curMiss->timeStamp = __rdtsc();
            tlsMiss->end = (char *)(uint64_t)&curMiss->next;
        }
        *hitFlag = 0;
        return hitFlag;
    } else {
        hkMonitorStream* tlsOut = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* curOut = (hkMonitorStream__TimerCommand*)tlsOut->end;
        if ((uint64_t)curOut < ((unsigned long long)tlsOut->capacityMinusPadding)) {
            curOut->name = (const char *)str_Et;
            curOut->timeStamp = __rdtsc();
            tlsOut->end = (char *)(uint64_t)&curOut->next;
        }
        *hitFlag = 0;
        return hitFlag;
    }
}
