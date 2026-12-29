// name: NavMesh_LocatePointTriangle  // src: GUESS (confidence: low) (clears per-query scratch arrays, then walks triangle edges via adjacent triangles toward a point, a )
// sub_140cc8300: clears scratch arrays on a1 and walks adjacent simplexes from simplex
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_141820e24;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_141a1b180;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __m128* sub_140cc8300(clib::BSTArray<void>* polytope /* src: GUESS (low) */, __m128* simplex /* src: GUESS (low) */) {
    int clearIndex = 0;
    if ((int32_t)polytope->size > 0) {
        int32_t* clearPtr = (int32_t*)((int64_t)polytope + 0x1174);
        do {
            *clearPtr = 0;
            clearPtr += 0x20;
            ++clearIndex;
        } while (clearIndex < (int32_t)polytope->size);
    }

    int colIndex = 0;
    if ((int32_t)polytope->capacity > 0) {
        int64_t* colPtr = (int64_t*)((int64_t)polytope + 0x50);
        do {
            *colPtr = 0;
            colPtr += 8;
            ++colIndex;
        } while (colIndex < (int32_t)polytope->capacity);
    }

    float scale = str_Fff;
    float* pDist = &simplex[7].m128_f32[0];
    __m128* prevEdge = nullptr;
    bool done = false;
    int edgeIdx;

    do {
        if (done)
            break;

        simplex[7].m128_i32[1] = 3;
        __m128*** edgePtr = (__m128***)&simplex[1].m128_u64[1];
        __m128 zeroVec = kVec4_Zero;
        edgeIdx = 0;
        int64_t edgeIdx64 = 0;

        while (true) {
            if (&simplex[2 * (int64_t)edgeIdx + 1] != prevEdge) {
                __m128 n = *simplex;
                __m128 n_yzx = _mm_shuffle_ps(n, n, 0xC9);
                __m128 edgeStart = *(__m128*)edgePtr[-1];
                __m128 n_zxy = _mm_shuffle_ps(n, n, 0xD2);
                __m128 edgeEnd = ***edgePtr;
                __m128 diff = _mm_sub_ps(edgeEnd, edgeStart);

                __m128 sq = _mm_mul_ps(diff, diff);
                __m128 sq_y = _mm_shuffle_ps(sq, sq, 0x55);
                __m128 sq_xy = _mm_add_ss(sq_y, sq);
                __m128 sq_z = _mm_shuffle_ps(sq, sq, 0xAA);
                __m128 lenSq = _mm_add_ss(sq_z, sq_xy);

                __m128 diff_zxy = _mm_shuffle_ps(diff, diff, 0xD2);
                __m128 crossHead = _mm_mul_ps(n_yzx, diff_zxy);
                __m128 diff_yzx = _mm_shuffle_ps(diff, diff, 0xC9);
                __m128 crossTail = _mm_mul_ps(n_zxy, diff_yzx);
                lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);

                __m128 cross = _mm_sub_ps(crossTail, crossHead);
                __m128 dotVec = _mm_mul_ps(cross, edgeStart);
                __m128 dot_y = _mm_shuffle_ps(dotVec, dotVec, 0x55);
                __m128 dot_xy = _mm_add_ss(dot_y, dotVec);
                __m128 dot_z = _mm_shuffle_ps(dotVec, dotVec, 0xAA);
                __m128 dot = _mm_add_ss(dot_z, dot_xy);

                dot = _mm_shuffle_ps(dot, dot, 0x00);
                __m128 negDot = _mm_sub_ps(zeroVec, dot);
                negDot = _mm_shuffle_ps(negDot, negDot, 0x00);
                __m128 absDot = _mm_max_ps(dot, negDot);
                absDot = _mm_shuffle_ps(absDot, absDot, 0x00);
                __m128 signedSq = _mm_mul_ps(absDot, dot);

                volatile float lhs;
                _mm_store_ss((float*)&lhs, signedSq);

                __m128 negEps = _mm_sub_ps(zeroVec, kVec4_1em5);
                float lhsVal = lhs;
                negEps = _mm_shuffle_ps(negEps, negEps, 0x00);
                __m128 negEpsSq = _mm_mul_ps(negEps, kVec4_1em5);
                negEpsSq = _mm_shuffle_ps(negEpsSq, negEpsSq, 0x00);
                __m128 rhsVec = _mm_mul_ps(lenSq, negEpsSq);

                volatile float rhs;
                _mm_store_ss((float*)&rhs, rhsVec);

                if (lhsVal < rhs) {
                    __m128** adj = edgePtr[1];
                    float dist = *pDist;
                    __m128* nextSimplex = adj[3];
                    if (dist <= 0.0f || (dist * scale) <= nextSimplex[7].m128_f32[0]) {
                        prevEdge = (__m128*)simplex[2 * edgeIdx64 + 2].m128_u64[0];
                        simplex = nextSimplex;
                        done = (nextSimplex[7].m128_i32[1] == 3);
                        break;
                    }
                }
            }

            ++edgeIdx;
            ++edgeIdx64;
            edgePtr += 4;
            if (edgeIdx >= 3)
                break;
        }
    } while (edgeIdx != 3);

    return simplex;
}
