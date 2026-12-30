// name: hkpTransformShape::getMaximumProjection  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShape; Havok's name for it; CommonLib: GetMaximumProjection)
// Rotates the direction into the child's space (transpose of the rotation at +0x50..+0x70), asks the child shape
// (+0x28) for its maximum projection, scales the local direction by it, transforms that point back with the
// transform at +0x50..+0x80 and returns its dot3 with the direction. The SSE lane use (the garbage w lane of the
// local direction included) follows retail exactly.
#include <xmmintrin.h>

namespace {
// Struct_140b46b10_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpTransformShape, field names from there)
struct Struct_140b46b10_self {
    unsigned char _pad_0[0x28];
    char* childShape_childShape;  // 28
    unsigned char _pad_30[0x20];
    unsigned char transform[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char secondColumn[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdColumn[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b46b10_self) == 0x88, "Struct_140b46b10_self layout");
}

extern "C" float sub_140b46b10(Struct_140b46b10_self* self, const __m128* direction) {
    __m128 d = *direction;
    __m128 c0 = (*(const __m128*)&self->transform);
    __m128 c1 = (*(const __m128*)&self->secondColumn);
    __m128 c2 = (*(const __m128*)&self->thirdColumn);

    __m128 lo = _mm_unpacklo_ps(c0, c1);  // c0x c1x c0y c1y
    __m128 hi = _mm_unpackhi_ps(c0, c1);  // c0z c1z c0w c1w
    char* child = self->childShape_childShape;
    __m128 rx = _mm_movelh_ps(lo, c2);  // c0x c1x c2x c2y
    __m128 rz = _mm_shuffle_ps(hi, c2, 0xe4);  // c0z c1z c2z c2w
    __m128 ry = _mm_shuffle_ps(_mm_movehl_ps(rx, lo), c2, 0xd4);  // c0y c1y c2y c2w

    __m128 local = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(ry, _mm_shuffle_ps(d, d, 0x55)), _mm_mul_ps(_mm_shuffle_ps(d, d, 0x00), rx)),
        _mm_mul_ps(_mm_shuffle_ps(d, d, 0xaa), rz));

    float proj = (*(float (**)(char*, const __m128*))(*(char**)child + 0x18))(child, &local);

    __m128 p = _mm_set_ss(proj);
    p = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), local);
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), (*(const __m128*)&self->secondColumn));
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), (*(const __m128*)&self->transform));
    __m128 c = _mm_mul_ps(_mm_shuffle_ps(p, p, 0xaa), (*(const __m128*)&self->thirdColumn));
    a = _mm_add_ps(a, b);
    c = _mm_add_ps(c, *(const __m128*)&self->translation);
    a = _mm_add_ps(a, c);
    a = _mm_mul_ps(a, *direction);

    __m128 s = _mm_add_ss(_mm_shuffle_ps(a, a, 0x55), a);  // y + x
    s = _mm_add_ss(_mm_shuffle_ps(a, a, 0xaa), s);  // z + (y + x)
    return _mm_cvtss_f32(s);
}
