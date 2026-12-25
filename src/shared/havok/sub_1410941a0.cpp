// name: bhkBackfaceContactListener::GetDotProductAgainstShape  // src: LE_MAP (?GetDotProductAgainstShape@bhkBackfaceContactListener@@SAMABVhkpTriangleShape@@ABVhkRotation@@ABVhkVector4@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 4.2 above the next one)
// sub_1410941a0: conditional normal from a1 vtable check, transform via sub_140aa7180, dot with *a3
#include "types/hkReferencedObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_143338b70[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" void hkVector4_setRotatedDir(void*, const void*, const void*);  // 140aa7180

extern "C" __m128 sub_1410941a0(__m128* shape /* src: GUESS (low) */, __m128* xform /* src: GUESS (low) */, __m128* dir /* src: GUESS (low) */) {
    __m128 normal;  // src: GUESS (medium) (unit normal used for the dot product)
    __m128 xformed;  // src: GUESS (medium) (normal after transform by xform)
    __m128 edge1;  // src: GUESS (medium) (triangle edge vector)
    __m128 edge2;  // src: GUESS (medium) (triangle edge vector)
    __m128 cross;  // src: GUESS (medium) (unnormalised triangle normal)
    __m128 crossSq;  // src: GUESS (medium) (squared components of cross)
    float lenSq;  // src: GUESS (medium) (squared length of cross)
    __m128 sumSq;  // src: GUESS (low) (partial squared-length sum)
    __m128 lenSqBcast;  // src: GUESS (low) (squared length broadcast to all lanes)
    __m128 invLen;  // src: GUESS (low) (1/length via rsqrt with Newton step)
    __m128 prod;  // src: GUESS (medium) (xformed * dir)
    __m128 dotResult;  // src: GUESS (medium) (dot product result)

    // vtable slot 1 returns a sentinel; if it differs, derive the normal from the triangle edges
    if ((char*)((hkReferencedObject*)shape)->getClassType() != g_hkClass_3) {
        edge1 = _mm_sub_ps(shape[4], shape[3]);
        edge2 = _mm_sub_ps(shape[5], shape[3]);
        cross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(edge2, edge2, 0xD2), _mm_shuffle_ps(edge1, edge1, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(edge2, edge2, 0xC9), _mm_shuffle_ps(edge1, edge1, 0xD2)));
        crossSq = _mm_mul_ps(cross, cross);
        lenSq = _mm_shuffle_ps(crossSq, crossSq, 0x55).m128_f32[0] + crossSq.m128_f32[0];
        sumSq = _mm_shuffle_ps(crossSq, crossSq, 0xAA);
        sumSq.m128_f32[0] = sumSq.m128_f32[0] + lenSq;
        lenSqBcast = _mm_shuffle_ps(sumSq, sumSq, 0);

        __m128 zero = _mm_setzero_ps();  // src: GUESS (medium) (zero for the degenerate-triangle test)
        __m128 rs = _mm_rsqrt_ss(lenSqBcast);  // src: GUESS (medium) (approximate reciprocal sqrt)
        __m128 half = _mm_load_ss((float*)kFloat_0p5_copy3);  // src: GUESS (low) (Newton constant 0.5)
        __m128 three = _mm_load_ss((float*)kFloat_3_copy2);  // src: GUESS (low) (Newton constant 3.0)
        __m128 t = _mm_mul_ss(half, rs);  // src: GUESS (low) (Newton step term)
        __m128 u = _mm_mul_ss(_mm_mul_ss(lenSqBcast, rs), rs);  // src: GUESS (low) (Newton step term)
        __m128 res = _mm_mul_ss(t, _mm_sub_ss(three, u));  // src: GUESS (low) (refined 1/length)
        __m128 mask = _mm_cmpeq_ss(lenSqBcast, zero);  // src: GUESS (low) (degenerate check)
        invLen = _mm_andnot_ps(mask, res);
        invLen = _mm_shuffle_ps(invLen, invLen, 0);
        normal = _mm_mul_ps(cross, invLen);
    } else {
        // sentinel matched: use the cached normal stored at shape[7]
        normal = shape[7];
    }

    hkVector4_setRotatedDir(&xformed, xform, &normal);
    prod = _mm_mul_ps(xformed, *dir);
    lenSq = _mm_shuffle_ps(prod, prod, 0x55).m128_f32[0] + prod.m128_f32[0];
    dotResult = _mm_shuffle_ps(prod, prod, 0xAA);
    dotResult.m128_f32[0] = dotResult.m128_f32[0] + lenSq;
    return dotResult;  // src: GUESS (low)
}
