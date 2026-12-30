// name: hkpBoxShape::getSupportingVertexImpl  // src: LE_MAP (?getSupportingVertexImpl@hkpBoxShape@@UBEXABVhkVector4@@AAVhkpCdVertex@@@Z, matched by vtable slot 0xe of hkpBoxShape)
// sub_140b37060: abs-mask and xor vector, movemask sign bits into W lane, store to out.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419e6b60[];

extern "C" __int64 sub_140b37060(__m128* plane /* src: GUESS (medium) */, __m128* dirIn /* src: GUESS (medium) */, __m128* outVec /* src: GUESS (medium) */) {
    union {
        __m128 v;
        unsigned u[4];
    } t;
    t.v = _mm_xor_ps(_mm_and_ps(*dirIn, *(const __m128*)kMask_AllS_copy4), plane[3]);
    unsigned result = (unsigned)(_mm_movemask_ps(_mm_cmplt_ps(t.v, _mm_setzero_ps())) & 7) | 0x3F000000u;
    t.u[3] = result;
    *outVec = t.v;
    return result;
}
