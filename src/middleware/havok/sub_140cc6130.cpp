// name: hkGskPenetration_AddVertex  // src: GUESS (confidence: medium) (adds a support point beyond a face to the polytope or says that the face is final)
// sub_140cc6130: SIMD plane/triangle test and subdivision dispatch
#include "types/Struct_140cc6130.h"
#include <intrin.h>
#include <stdint.h>

extern "C" int hkGskPenetration_UpdateBounds(Struct_140cc6130* a1, __m128* a2, int* a3, int* a4);  // 140cc64a0
extern "C" int hkGskPolytope_FindHorizon(int* a1, char* a2, __m128* a3, int* a4, void** a5);  // 140cc8be0
extern "C" int hkGskPolytope_ConnectHorizon(int* a1, int a2, void* a3, __m128* a4);  // 140cc8500

extern "C" int sub_140cc6130(const __m128* a1, int* a2, Struct_140cc6130* a3, __m128* a4, int* a5) {
    __m128 n = *(const __m128*)a3;
    __m128 p = *a4;

    __m128 d0 = _mm_sub_ps(p, *(const __m128*)a3->unk10);
    __m128 d1 = _mm_sub_ps(p, *(const __m128*)a3->unk30);
    __m128 d2 = _mm_sub_ps(p, *(const __m128*)a3->unk50);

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

    if ((_mm_movemask_ps(_mm_cmplt_ps(dots, a1[4])) & 7) != 0) {
        *a5 = 0;
        return 1;
    }

    void* v16 = nullptr;
    int v15 = 0;
    a2[0] = 0x33D6BF95;
    a2[1] = 0x7F7FFFEE;

    int r = hkGskPenetration_UpdateBounds(a3, a4, a2, a2 + 1);
    a3->unk74 = r;
    if (r == 1 && hkGskPolytope_FindHorizon(a2, (char*)a3, a4, &v15, &v16) == 0) {
        if (a2[3] - a2[4] + 100 < v15) {
            *a5 = 2;
            return 1;
        }
        int res = hkGskPolytope_ConnectHorizon(a2, v15, v16, a4);
        if (!res)
            return 0;
    }
    *a5 = 3;
    return 1;
}
