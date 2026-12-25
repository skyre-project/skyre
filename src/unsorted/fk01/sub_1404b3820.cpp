// name: ClipPolygonToPlane  // src: GUESS (confidence: medium) (classifies vertices by signed plane distance via SSE dot, emits intersection points and interpolated)
// sub_1404b3820: clips a polygon (vertices, UVs/secondary attributes, and edge indices) against a plane using SSE.
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_141b54cc0;
extern "C" float DAT_141b5c730;

namespace {

__forceinline __m128 Dot3Broadcast(__m128 v, __m128 plane) {
    __m128 prod = _mm_mul_ps(v, plane);
    __m128 shuf1 = _mm_shuffle_ps(prod, prod, 0x99);
    __m128 sum1 = _mm_add_ss(prod, shuf1);
    __m128 shuf2 = _mm_shuffle_ps(shuf1, shuf1, 0x55);
    __m128 sum2 = _mm_add_ss(sum1, shuf2);
    return _mm_shuffle_ps(sum2, sum2, 0x00);
}

}  // namespace

extern "C" int sub_1404b3820(
    const float* a1,
    int a2,
    const uint32_t* a3,
    const __m128* a4,
    const __m128* a5,
    uint32_t* a6,
    __m128* a7,
    __m128* a8) {
    uint8_t flags[16];
    int outCount = 0;
    ptrdiff_t count = a2;
    int clippedCount = 0;
    __m128 zero = _mm_setzero_ps();
    __m128 one = kVec4_1_copy4;
    __m128 plane = _mm_loadu_ps(a1);

    if (a2 > 0) {
        for (int64_t i = 0; i < count; ++i) {
            __m128 dot = Dot3Broadcast(a4[i], plane);
            __m128 diff = _mm_sub_ps(dot, plane);
            __m128 dist = _mm_shuffle_ps(diff, diff, 0xFF);
            if (((_mm_movemask_ps(_mm_cmpeq_ps(dist, zero)) & 7) == 7) ||
                ((_mm_movemask_ps(_mm_cmplt_ps(zero, dist)) & 7) == 7)) {
                flags[i] = 0;
            } else {
                ++clippedCount;
                flags[i] = 1;
            }
        }
    }

    if (clippedCount == a2) {
        return 0;
    }

    if (a2 > 0) {
        __m128 signMask = _mm_load_ss(&kMask_AllS_copy3);
        s64 lastIdx = count - 1;
        for (int64_t i = 0; i < count; ++i) {
            s64 prev = (i == 0) ? lastIdx : (i - 1);
            uint8_t prevFlag = flags[prev];
            if (flags[i] != 0) {
                if (!prevFlag) {
                    __m128 curPos = a4[i];
                    __m128 prevPos = a4[prev];
                    __m128 numDot = Dot3Broadcast(prevPos, plane);
                    __m128 denDot = Dot3Broadcast(_mm_sub_ps(prevPos, curPos), plane);
                    __m128 negW = _mm_xor_ps(_mm_load_ss(&a1[3]), signMask);
                    __m128 num = _mm_add_ps(numDot, _mm_shuffle_ps(negW, negW, 0x00));
                    __m128 t = _mm_div_ps(num, denDot);

                    __m128 curAttr = a5[i];
                    __m128 prevAttr = a5[prev];
                    *a6++ = 0xFFFFFFFF;
                    *a7++ = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(curPos, prevPos), t), prevPos);
                    *a8++ = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(prevAttr, curAttr), t), curAttr);
                    ++outCount;
                }
            } else {
                if (prevFlag) {
                    __m128 curPos = a4[i];
                    __m128 prevPos = a4[prev];
                    __m128 numDot = Dot3Broadcast(curPos, plane);
                    __m128 denDot = Dot3Broadcast(_mm_sub_ps(curPos, prevPos), plane);
                    __m128 negW = _mm_xor_ps(_mm_load_ss(&a1[3]), signMask);
                    __m128 num = _mm_add_ps(numDot, _mm_shuffle_ps(negW, negW, 0x00));
                    __m128 t = _mm_div_ps(num, denDot);

                    if (((_mm_movemask_ps(_mm_cmplt_ps(zero, t)) & 7) == 7) &&
                        ((_mm_movemask_ps(_mm_cmplt_ps(t, one)) & 7) == 7)) {
                        __m128 prevAttr = a5[prev];
                        __m128 curAttr = a5[i];
                        ++outCount;
                        *a6++ = 0xFFFFFFFF;
                        *a7++ = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(prevPos, curPos), t), curPos);
                        *a8++ = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(curAttr, prevAttr), t), prevAttr);
                    }
                }
                *a6++ = a3[i];
                *a7++ = a4[i];
                *a8++ = a5[i];
                ++outCount;
            }
        }
    }

    return outCount;
}
