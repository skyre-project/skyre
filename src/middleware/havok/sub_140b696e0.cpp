// name: hkpBoxMotion::applyForce  // src: HAVOK_SDK (vtable slot 0x17 of hkpBoxMotion, declared by hkpMotion: void applyForce(float deltaTime, void* force))
// locals: src: GUESS (confidence: medium) (named from their use)
// verified against the retail asm 11-10 (draft was held back for its instr% only): reached once physics ran for real,
// the pure build skipped its trap stub and returned 0 (sub_140b7f030 -> null island, crash in sub_140b7ef10).
// Scales an input SIMD vector by a float and the w-component of [rcx+0xd0], accumulating into [rcx+0xe0].
#include <intrin.h>

extern "C" void sub_140b696e0(__m128* self, float deltaTime, const __m128* force) {
    __m128 scaled = _mm_set_ss(deltaTime);
    scaled = _mm_shuffle_ps(scaled, scaled, 0x00);
    __m128 inverseMass = self[13];
    scaled = _mm_mul_ps(scaled, *force);
    inverseMass = _mm_shuffle_ps(inverseMass, inverseMass, 0xFF);
    scaled = _mm_mul_ps(scaled, inverseMass);
    self[14] = _mm_add_ps(scaled, self[14]);
}
