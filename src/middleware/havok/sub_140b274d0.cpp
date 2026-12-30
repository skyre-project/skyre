// name: hkbComputeRotationToTargetModifier::modify  // src: LE_MAP (vtable slot 0x17 of hkbComputeRotationToTargetModifier; matching code,  0xda77e0)
// sub_140b274d0: aims a rotation at a target. It takes two directions, projects each onto the plane across the up axis,
// finds the shortest turn between them and stores it, or the turn composed with the current rotation, into the output.

#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// The modifier fields this function uses; src: SHAPE (class not known)
// field names: those of hkbComputeRotationToTargetModifier at the same offsets
struct Struct_140b274d0_modifier {
    unsigned char _pad_0[0x50];
    __m128 turn;                       // 50  output rotation  src: GUESS (low)
    __m128 firstPosition;                       // 60  first position  src: GUESS (medium)
    __m128 secondPosition;                       // 70  second position  src: GUESS (medium)
    __m128 rot;                       // 80  current rotation  src: GUESS (low)
    __m128 upAxis;                       // 90  up axis; also the fallback turn  src: GUESS (medium)
    __m128 secondDirection;                       // A0  second direction  src: GUESS (medium)
    unsigned char resultIsDelta;                // B0  nonzero: store the turn alone
};
static_assert(offsetof(Struct_140b274d0_modifier, turn) == 0x50, "unk50 offset");
static_assert(offsetof(Struct_140b274d0_modifier, firstPosition) == 0x60, "unk60 offset");
static_assert(offsetof(Struct_140b274d0_modifier, secondPosition) == 0x70, "unk70 offset");
static_assert(offsetof(Struct_140b274d0_modifier, rot) == 0x80, "unk80 offset");
static_assert(offsetof(Struct_140b274d0_modifier, upAxis) == 0x90, "unk90 offset");
static_assert(offsetof(Struct_140b274d0_modifier, secondDirection) == 0xA0, "unkA0 offset");
static_assert(offsetof(Struct_140b274d0_modifier, resultIsDelta) == 0xB0, "unkB0 offset");
}

// Constant vector used in the rotation of the first direction; src: GUESS (confidence: low) (address name; contents read as floats)
extern "C" const float DAT_1419ba520[4];

// Threshold for nearly opposite directions; src: GUESS (confidence: low) (address name; read as a float)
extern "C" const float DAT_1419e54c0;

// hkQuaternionf::setShortestRotation; src: GUESS (confidence: medium) (the smallest turn from one direction to another)
extern "C" unsigned char* hkQuaternionf_setShortestRotation(void* out, void* from, void* to);  // 1403fa250
// Checks a vector and stores a scalar through the second pointer; returns a pointer to a flag byte that is nonzero on success; src: GUESS (confidence: low)
extern "C" unsigned char* hkVector4_isOk3(void* vec, float* scalarOut);  // 140aa74e0

namespace {

// Sums x, y, z of a product and returns it in every lane (lane order: z + (y + x)); src: SHAPE (helper)
__forceinline __m128 HSumBcast(__m128 m) {
    float s = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0x55)) + _mm_cvtss_f32(m);
    float d = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0xAA)) + s;
    return _mm_set1_ps(d);
}

__forceinline __m128 Dot3Splat(__m128 a, __m128 b) {
    return HSumBcast(_mm_mul_ps(a, b));
}

// Scales v to unit length; a zero vector stays zero; src: SHAPE (helper)
__forceinline __m128 NormalizeOrZero(__m128 v) {
    float x = _mm_cvtss_f32(Dot3Splat(v, v));
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(x)));
    float scale = (0.5f * r) * (3.0f - ((x * r) * r));
    if (x == 0.0f)
        scale = 0.0f;
    return _mm_mul_ps(v, _mm_set1_ps(scale));
}

// Removes the part of v that lies along the unit axis; src: SHAPE (helper)
__forceinline __m128 ProjectAcrossAxis(__m128 v, __m128 axis) {
    return _mm_sub_ps(v, _mm_mul_ps(Dot3Splat(v, axis), axis));
}

// Composes the turn with the current rotation and returns the result; src: SHAPE (helper)
__forceinline __m128 ComposeRotation(__m128 turn, __m128 current) {
    __m128 turnW = _mm_shuffle_ps(turn, turn, 0xFF);
    __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(turn, turn, 0xC9), _mm_shuffle_ps(current, current, 0xD2));
    __m128 p2 = _mm_mul_ps(_mm_shuffle_ps(turn, turn, 0xD2), _mm_shuffle_ps(current, current, 0xC9));
    __m128 prod = _mm_mul_ps(turn, current);
    __m128 currentW = _mm_shuffle_ps(current, current, 0xFF);
    __m128 sum = _mm_add_ps(_mm_add_ps(_mm_sub_ps(p2, p1), _mm_mul_ps(turn, _mm_shuffle_ps(currentW, currentW, 0))),
                            _mm_mul_ps(current, _mm_shuffle_ps(turnW, turnW, 0)));
    __m128 dot = HSumBcast(prod);
    __m128 vecPart = _mm_sub_ps(prod, dot);
    return _mm_shuffle_ps(sum, _mm_unpackhi_ps(sum, vecPart), 0xC4);
}

}  // namespace

extern "C" unsigned char* sub_140b274d0(Struct_140b274d0_modifier* self /* src: GUESS (high) */) {
    const __m128 axis = self->upAxis;
    const __m128 rot = self->rot;
    const __m128 k = _mm_loadu_ps(kVec4_Neg0p5);

    // First direction: the vector from unk70 to unk60, carried by the rotation and projected across the axis.
    __m128 dir = _mm_sub_ps(self->firstPosition, self->secondPosition);
    __m128 rotW = _mm_shuffle_ps(rot, rot, 0xFF);
    __m128 cross = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(dir, dir, 0xC9), _mm_shuffle_ps(rot, rot, 0xD2)),
        _mm_mul_ps(_mm_shuffle_ps(dir, dir, 0xD2), _mm_shuffle_ps(rot, rot, 0xC9)));
    __m128 rotated = _mm_add_ps(
        _mm_mul_ps(cross, rotW),
        _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(rotW, rotW), k), dir),
                   _mm_mul_ps(Dot3Splat(dir, rot), rot)));
    __m128 rotated2 = _mm_add_ps(rotated, rotated);
    __m128 firstUnit = NormalizeOrZero(ProjectAcrossAxis(rotated2, axis));

    // The scalar slot is shared by both checks; it is written with the dot product below.
    float scalarOut;
    unsigned char* result = hkVector4_isOk3(&firstUnit, &scalarOut);
    if (!*result)
        return result;

    // Second direction: unkA0 projected across the up axis.
    __m128 secondUnit = NormalizeOrZero(ProjectAcrossAxis(self->secondDirection, axis));

    result = hkVector4_isOk3(&secondUnit, &scalarOut);
    if (!*result)
        return result;

    // Cosine of the angle between the two unit directions; nearly opposite (or NaN) uses the fallback turn.
    scalarOut = _mm_cvtss_f32(Dot3Splat(secondUnit, firstUnit));
    __m128 turn;
    if (!(scalarOut >= DAT_1419e54c0)) {
        turn = self->upAxis;
    } else {
        __m128 shortest;
        result = hkQuaternionf_setShortestRotation(&shortest, &secondUnit, &firstUnit);
        turn = shortest;
    }

    if (self->resultIsDelta) {
        self->turn = turn;
    } else {
        self->turn = ComposeRotation(turn, self->rot);
    }
    return result;
}
