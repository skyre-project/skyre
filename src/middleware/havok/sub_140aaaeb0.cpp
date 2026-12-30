// name: hkMatrix3::setMulInverse  // src: LE_MAP (?setMulInverse@hkMatrix3@@QAEXABV1@ABVhkRotation@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Transform three vectors by a 3-row matrix: transposes the 3x3 block of a3, then out[i] = row(v[i].y)*a2[1] + row(v[i].x)*a2[0] + v[i].z*a2[2].
#include <intrin.h>

extern "C" void sub_140aaaeb0(__m128* self, const __m128* matrixA /* src: GUESS (medium) */, const __m128* matrixB /* src: GUESS (medium) */) {
    __m128 v[3];
    __m128 firstColumn = _mm_load_ps((const float*)matrixA);
    __m128 secondColumn = _mm_load_ps((const float*)matrixA + 4);
    __m128 thirdColumn = _mm_load_ps((const float*)matrixA + 8);
    __m128 u = _mm_unpacklo_ps(_mm_load_ps((const float*)matrixB), _mm_load_ps((const float*)matrixB + 4));
    v[0] = _mm_movelh_ps(u, _mm_load_ps((const float*)matrixB + 8));
    v[2] = _mm_shuffle_ps(_mm_unpackhi_ps(_mm_load_ps((const float*)matrixB), _mm_load_ps((const float*)matrixB + 4)), _mm_load_ps((const float*)matrixB + 8), 0xE4);
    v[1] = _mm_shuffle_ps(_mm_movehl_ps(u, u), _mm_load_ps((const float*)matrixB + 8), 0xD4);
    for (int i = 2; i >= 0; --i) {
        __m128 r = v[i];
        self[i] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), secondColumn),
                       _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), firstColumn)),
            _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), thirdColumn));
    }
}
