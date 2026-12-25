// name: hkpRagdollConstraintData::setInWorldSpace  // src: FO4_PDB (order: between 140b65010 and 140b652d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 591, here 599)
// hkpHingeConstraintData::setInWorldSpace
#include <intrin.h>

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

namespace {
__forceinline __m128 normalize3(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 sum = _mm_add_ss(
        _mm_shuffle_ps(sq, sq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
    __m128 lenSq = _mm_shuffle_ps(sum, sum, 0);
    __m128 r = _mm_rsqrt_ss(lenSq);
    __m128 mask = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());
    __m128 three = _mm_set_ss(3.0f);
    __m128 half = _mm_set_ss(0.5f);
    __m128 nr = _mm_mul_ss(_mm_mul_ss(half, r), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, r), r)));
    __m128 inv = _mm_andnot_ps(mask, nr);
    return _mm_mul_ps(v, _mm_shuffle_ps(inv, inv, 0));
}

__forceinline __m128 cross3(__m128 a, __m128 b) {
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}
}

extern "C" void sub_140b65070(__m128* thisPtr, const __m128* bodyATransform, const __m128* bodyBTransform, const __m128* pivot, const __m128* axis, const __m128* axisPerp) {
    __m128 b0[3];
    __m128 nAxis = normalize3(*axis);
    b0[0] = nAxis;
    __m128 nPerp = normalize3(*axisPerp);
    b0[1] = nPerp;
    b0[2] = cross3(nPerp, nAxis);

    __m128 t0 = _mm_unpacklo_ps(bodyATransform[0], bodyATransform[1]);
    __m128 t1 = _mm_unpackhi_ps(bodyATransform[0], bodyATransform[1]);
    __m128 r2 = bodyATransform[2];
    __m128 c0 = _mm_movelh_ps(t0, r2);
    __m128 c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, t0), r2, 0xD4);
    __m128 c2 = _mm_shuffle_ps(t1, r2, 0xE4);

    for (int i = 0; i < 3; ++i) {
        __m128 v = b0[i];
        thisPtr[3 + i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0)),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2));
    }

    __m128 bt0 = _mm_unpacklo_ps(bodyBTransform[0], bodyBTransform[1]);
    __m128 bt1 = _mm_unpackhi_ps(bodyBTransform[0], bodyBTransform[1]);
    __m128 br2 = bodyBTransform[2];
    __m128 bc0 = _mm_movelh_ps(bt0, br2);
    __m128 bc1 = _mm_shuffle_ps(_mm_movehl_ps(bc0, bt0), br2, 0xD4);
    __m128 bc2 = _mm_shuffle_ps(bt1, br2, 0xE4);

    for (int i = 0; i < 3; ++i) {
        __m128 v = b0[i];
        thisPtr[7 + i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), bc1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), bc0)),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), bc2));
    }

    hkVector4_setTransformedInversePos(&thisPtr[6], bodyATransform, pivot);
    hkVector4_setTransformedInversePos(&thisPtr[10], bodyBTransform, pivot);

    thisPtr[13] = thisPtr[7];
    thisPtr[14] = thisPtr[8];
    thisPtr[15] = thisPtr[9];
}
