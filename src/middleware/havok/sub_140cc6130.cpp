// name: hkGskPenetration_AddVertex  // src: GUESS (confidence: medium) (adds a support point beyond a face to the polytope or says that the face is final)
// sub_140cc6130: SIMD plane/triangle test and subdivision dispatch
#include "types/Struct_140cc6130.h"
#include <intrin.h>
#include <stdint.h>

extern "C" int hkGskPenetration_UpdateBounds(Struct_140cc6130* a1, __m128* a2, int* a3, int* a4);  // 140cc64a0
extern "C" int hkGskPolytope_FindHorizon(int* a1, char* a2, __m128* a3, int* a4, void** a5);  // 140cc8be0
extern "C" int hkGskPolytope_ConnectHorizon(int* a1, int a2, void* a3, __m128* a4);  // 140cc8500

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140cc6130(const __m128* search /* src: GUESS (low) */, int* polytope /* src: GUESS (low) */, Struct_140cc6130* face /* src: GUESS (low) */, __m128* vertex /* src: GUESS (low) */, int* status /* src: GUESS (low) */) {
    __m128 n = *(const __m128*)face;
    __m128 p = *vertex;

    __m128 d0 = _mm_sub_ps(p, *(const __m128*)face->unk10);
    __m128 d1 = _mm_sub_ps(p, *(const __m128*)face->unk30);
    __m128 d2 = _mm_sub_ps(p, *(const __m128*)face->unk50);

    __m128 lo = _mm_unpacklo_ps(d0, d1);
    __m128 hi = _mm_unpackhi_ps(d0, d1);
    __m128 row0 = _mm_movelh_ps(lo, d2);
    __m128 row1 = _mm_shuffle_ps(_mm_movehl_ps(row0, lo), d2, 0xD4);
    __m128 row2 = _mm_shuffle_ps(hi, d2, 0xE4);

    __m128 dots = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(row1, _mm_shuffle_ps(n, n, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(n, n, 0x00), row0)),
        _mm_mul_ps(row2, _mm_shuffle_ps(n, n, 0xAA)));

    if ((_mm_movemask_ps(_mm_cmplt_ps(dots, search[4])) & 7) != 0) {
        *status = 0;
        return 1;
    }

    void* horizonBuf = nullptr;
    int horizonCount = 0;
    polytope[0] = 0x33D6BF95;
    polytope[1] = 0x7F7FFFEE;

    int r = hkGskPenetration_UpdateBounds(face, vertex, polytope, polytope + 1);
    face->unk74 = r;
    if (r == 1 && hkGskPolytope_FindHorizon(polytope, (char*)face, vertex, &horizonCount, &horizonBuf) == 0) {
        if (polytope[3] - polytope[4] + 100 < horizonCount) {
            *status = 2;
            return 1;
        }
        int res = hkGskPolytope_ConnectHorizon(polytope, horizonCount, horizonBuf, vertex);
        if (!res)
            return 0;
    }
    *status = 3;
    return 1;
}
