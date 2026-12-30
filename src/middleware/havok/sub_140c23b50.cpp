// name: hkBilateralConstraintBuildJacobian  // src: GUESS (confidence: medium) (one linear row without limits from the two bodies' pivots and an axis)
// sub_140c23b50: builds a 0x40-byte Havok linear constraint schema entry from two body transforms
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c23b50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c23b50_a2 {
    unsigned char _pad_0[0x20];
    float invStep;                        // 20  src: GUESS (low)
    float tau;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* bodyA;                        // 30  src: GUESS (low)
    void* bodyB;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140c23b50_a2) == 0x40, "Struct_140c23b50_a2 layout");
}

extern "C" __m128* sub_140c23b50(__m128* input /* src: GUESS (medium) */, Struct_140c23b50_a2* ctx /* src: GUESS (medium) */, __m128** outCursor /* src: GUESS (medium) */) {
    __m128* bodyB = (__m128*)ctx->bodyB;
    __m128* bodyA = (__m128*)ctx->bodyA;
    __m128* out = *outCursor;
    float tau = ctx->tau;
    float invStep = ctx->invStep;

    *out = input[2];
    __m128 dir = input[2];
    __m128 relA = _mm_sub_ps(input[0], bodyA[7]);
    __m128 relB = _mm_sub_ps(input[1], bodyB[7]);

    __m128 dir_yzx = _mm_shuffle_ps(dir, dir, 0xC9);
    __m128 dir_zxy = _mm_shuffle_ps(dir, dir, 0xD2);

    __m128 crossB = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(relB, relB, 0xD2), dir_yzx),
        _mm_mul_ps(_mm_shuffle_ps(relB, relB, 0xC9), dir_zxy));
    __m128 crossA = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(relA, relA, 0xC9), dir_zxy),
        _mm_mul_ps(_mm_shuffle_ps(relA, relA, 0xD2), dir_yzx));

    __m128 angA = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(crossA, crossA, 0x55), bodyA[5]),
            _mm_mul_ps(_mm_shuffle_ps(crossA, crossA, 0x00), bodyA[4])),
        _mm_mul_ps(_mm_shuffle_ps(crossA, crossA, 0xAA), bodyA[6]));
    out[1] = angA;

    __m128 angB = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(crossB, crossB, 0x55), bodyB[5]),
            _mm_mul_ps(_mm_shuffle_ps(crossB, crossB, 0x00), bodyB[4])),
        _mm_mul_ps(_mm_shuffle_ps(crossB, crossB, 0xAA), bodyB[6]));
    out[2] = angB;

    __m128 invI_A = bodyA[3];
    __m128 invI_B = bodyB[3];
    __m128 inertiaTerm = _mm_add_ps(
        _mm_mul_ps(_mm_mul_ps(angB, angB), invI_B),
        _mm_mul_ps(_mm_mul_ps(angA, angA), invI_A));
    __m128 combined = _mm_shuffle_ps(
        inertiaTerm,
        _mm_unpackhi_ps(inertiaTerm, _mm_add_ps(invI_A, invI_B)),
        0xC4);
    __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(combined, combined, 0x4E), combined);
    __m128 sum4 = _mm_add_ps(_mm_shuffle_ps(sum2, sum2, 0xB1), sum2);

    float denom = sum4.m128_f32[0] + 1.1920929e-7f;
    ((float*)&out[2])[3] = denom;
    ((float*)&out[1])[3] = tau / denom;

    __m128 delta = _mm_mul_ps(_mm_sub_ps(input[1], input[0]), input[2]);
    __m128 dot = _mm_add_ss(
        _mm_shuffle_ps(delta, delta, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(delta, delta, 0x55), delta));
    ((float*)&out[0])[3] = dot.m128_f32[0] * invStep;

    float lim0 = ((float*)&input[3])[0];
    float lim1 = ((float*)&input[3])[1];
    float* dst = (float*)*outCursor;
    float negInvStep = -ctx->invStep;
    __m128* next = (__m128*)(dst + 16);
    *outCursor = next;
    dst[12] = lim0 * negInvStep;
    float head = dst[0] + 1.1920929e-7f;
    dst[13] = lim1 * negInvStep;
    dst[0] = head;
    *(uint8_t*)dst = 8;
    return next;
}
