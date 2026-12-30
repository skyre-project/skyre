// name: ComputeTriangleNormalAndDistance  // src: GUESS (confidence: medium) (cross product of two edges normalized into self+0x00, dot product stored at self+0x70, returns refPo)
// Normalized cross product of edge vectors (a1+0x00), dot with first vector stored at a1+0x70; returns *(a1+0x50).
#include <intrin.h>

namespace {
// Struct_140cc8230_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8230_self {
    unsigned char _pad_0[0x10];
    void* firstPos;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    void* vertexPos;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x18];
    void* refPos;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x18];
    float planeDistance;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140cc8230_self) == 0x78, "Struct_140cc8230_self layout");
}

extern "C" __m128* sub_140cc8230(Struct_140cc8230_self* self /* src: GUESS (low) */) {
    __m128* firstPos = (__m128*)self->firstPos;  // src: GUESS (medium)
    __m128 origin = *(__m128*)self->vertexPos;  // src: GUESS (medium)
    __m128* refPos = (__m128*)self->refPos;  // src: GUESS (medium)
    __m128 edge0 = _mm_sub_ps(*firstPos, origin);  // src: GUESS (medium)
    __m128 edge1 = _mm_sub_ps(origin, *refPos);  // src: GUESS (medium)
    __m128 cross = _mm_sub_ps(  // src: GUESS (medium)
        _mm_mul_ps(_mm_shuffle_ps(edge0, edge0, 0xC9), _mm_shuffle_ps(edge1, edge1, 0xD2)),
        _mm_mul_ps(_mm_shuffle_ps(edge0, edge0, 0xD2), _mm_shuffle_ps(edge1, edge1, 0xC9)));
    __m128 crossSq = _mm_mul_ps(cross, cross);  // src: GUESS (medium)
    float lenSq = _mm_cvtss_f32(_mm_shuffle_ps(crossSq, crossSq, 0x55)) + _mm_cvtss_f32(crossSq);  // src: GUESS (medium)
    __m128 lenSqSum = _mm_add_ss(_mm_shuffle_ps(crossSq, crossSq, 0xAA), _mm_set_ss(lenSq));  // src: GUESS (medium)
    __m128 lenSqSplat = _mm_shuffle_ps(lenSqSum, lenSqSum, 0);  // src: GUESS (medium)
    __m128 rsq = _mm_rsqrt_ss(lenSqSplat);  // src: GUESS (medium)
    __m128 zeroMask = _mm_cmpeq_ss(lenSqSplat, _mm_setzero_ps());  // src: GUESS (medium)
    __m128 tmp = _mm_mul_ss(_mm_mul_ss(lenSqSplat, rsq), rsq);  // src: GUESS (low)
    tmp = _mm_sub_ss(_mm_set_ss(3.0f), tmp);
    __m128 halfScale = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), rsq), tmp);  // src: GUESS (low)
    __m128 normScale = _mm_andnot_ps(zeroMask, halfScale);  // src: GUESS (medium)
    __m128 normalized = _mm_mul_ps(cross, _mm_shuffle_ps(normScale, normScale, 0));  // src: GUESS (medium)
    *(__m128*)self = normalized;
    __m128 dotTerm = _mm_mul_ps(*firstPos, normalized);  // src: GUESS (medium)
    self->planeDistance = _mm_cvtss_f32(_mm_shuffle_ps(dotTerm, dotTerm, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(dotTerm, dotTerm, 0x55)) + _mm_cvtss_f32(dotTerm));
    return refPos;  // src: GUESS (low)
}
