// name: hkpCapsuleShape::getSupportingVertexImpl  // src: LE_MAP (?getSupportingVertexImpl@hkpCapsuleShape@@UBEXABVhkVector4@@AAVhkpCdVertex@@@Z, matched by vtable slot 0xe of hkpCapsuleShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3b730: pick the support point of a segment (segment+0x30 / segment+0x40) along dirIn; lane 3 = tag (0x3f000000 | 0x10 for end).
#include <intrin.h>

extern "C" unsigned int sub_140b3b730(const __m128* segment /* src: GUESS (medium) */, const __m128* dirIn /* src: GUESS (medium) */, __m128* vertOut /* src: GUESS (medium) */) {
    __m128 startPt = segment[3];
    __m128 endPt = segment[4];
    __m128 d = _mm_mul_ps(_mm_sub_ps(endPt, startPt), *dirIn);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(d, d, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(d, d, 0x55)) + _mm_cvtss_f32(d));
    if (s >= 0.0f) {
        *vertOut = endPt;
        unsigned int t = 0x10u | 0x3f000000u;
        ((unsigned int*)vertOut)[3] = t;
        return t;
    }
    *vertOut = startPt;
    unsigned int t = 0x3f000000u;
    ((unsigned int*)vertOut)[3] = t;
    return t;
}
