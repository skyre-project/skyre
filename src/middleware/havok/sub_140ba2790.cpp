// name: hkpAngularDashpotAction::applyAction  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkpAction; the LE vtable of the class has the same number of slots and this function there; 8 of 9 other sourced functions in this slot have the name; CommonLib: ApplyAction)
// sub_140ba2790: angular spring/damper between two rigid bodies: measures the rotation error of body A against body B
// (with the wanted relative rotation) and the angular velocity difference, and applies opposite angular impulses to both.
#include "types/hkpAngularDashpotAction.h"
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// hkpAngularDashpotAction as this function reads it; src: SHAPE (hkpBinaryAction prefix + dashpot data)
struct Struct_140ba2790_action {
    unsigned char _pad_0[0x30];
    char* entityA;                      // 30  // src: GUESS (confidence: high) (hkpBinaryAction::m_entityA)
    char* entityB;                      // 38  // src: GUESS (confidence: high) (hkpBinaryAction::m_entityB)
    float rotation[4];                  // 40  // src: GUESS (confidence: high) (hkpAngularDashpotAction::m_rotation, quaternion)
    float strength;                     // 50  // src: GUESS (confidence: high) (m_strength)
    float damping;                      // 54  // src: GUESS (confidence: high) (m_damping)
};
static_assert(sizeof(Struct_140ba2790_action) == 0x58, "Struct_140ba2790_action layout");
static_assert(offsetof(Struct_140ba2790_action, rotation) == 0x40, "rotation offset");
static_assert(offsetof(Struct_140ba2790_action, strength) == 0x50, "strength offset");
static_assert(offsetof(Struct_140ba2790_action, damping) == 0x54, "damping offset");

// the motion object embedded in an hkpEntity; src: SHAPE
struct Struct_140ba2790_motion {
    void** vtbl;  // 00
};

// hkpEntity as this function reads it; src: SHAPE
struct Struct_140ba2790_entity {
    unsigned char _pad_0[0x150];
    Struct_140ba2790_motion motion;  // 150  // src: GUESS (confidence: high) (hkpEntity::m_motion)
    unsigned char _pad_158[0x88];
    float rotation[4];  // 1E0  // src: GUESS (confidence: high) (motion state rotation quaternion)
    unsigned char _pad_1f0[0x50];
    float angularVelocity[4];  // 240  // src: GUESS (confidence: high) (hkpMotion::m_angularVelocity)
};
static_assert(sizeof(Struct_140ba2790_entity) == 0x250, "Struct_140ba2790_entity layout");
static_assert(offsetof(Struct_140ba2790_entity, motion) == 0x150, "motion offset");
static_assert(offsetof(Struct_140ba2790_entity, rotation) == 0x1E0, "rotation offset");
static_assert(offsetof(Struct_140ba2790_entity, angularVelocity) == 0x240, "angularVelocity offset");

// hkStepInfo; src: SHAPE
struct Struct_140ba2790_stepInfo {
    float startTime;                    // 00  // src: GUESS (confidence: medium)
    float endTime;                      // 04  // src: GUESS (confidence: medium)
    float deltaTime;                    // 08  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140ba2790_stepInfo) == 0xC, "Struct_140ba2790_stepInfo layout");
}

extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

extern "C" float DAT_141b5bf54;  // step scale (200.0)
extern "C" unsigned int DAT_1417ed6c0;  // float sign-clearing mask
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5be64;  // pi
extern "C" float DAT_141b5be44;  // 2.0
extern "C" float DAT_141b5bdc4;  // smallest angle (0.001)
extern "C" unsigned int DAT_1418ea790[4];  // quaternion conjugate sign mask
extern "C" unsigned int DAT_141864da0[4];  // vector negate sign mask

namespace {

__forceinline __m128 Yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
__forceinline __m128 Zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
__forceinline __m128 SplatW(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 3, 3, 3)); }

// Quaternion product p * q (xyz vector part, w scalar part)
__forceinline __m128 QuatMul(__m128 p, __m128 q) {
    __m128 cross = _mm_sub_ps(_mm_mul_ps(Zxy(q), Yzx(p)), _mm_mul_ps(Yzx(q), Zxy(p)));
    __m128 vec = _mm_add_ps(_mm_add_ps(cross, _mm_mul_ps(SplatW(p), q)), _mm_mul_ps(SplatW(q), p));
    __m128 prod = _mm_mul_ps(q, p);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(2, 2, 2, 2)),
                            _mm_add_ss(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(1, 1, 1, 1)), prod));
    __m128 scalar = _mm_sub_ps(prod, _mm_shuffle_ps(dot, dot, 0));
    return _mm_shuffle_ps(vec, _mm_unpackhi_ps(vec, scalar), _MM_SHUFFLE(3, 0, 1, 0));
}

__forceinline void ApplyAngularImpulse(Struct_140ba2790_entity* entity, __m128* impulse) {
    hkpEntity_Activate((char*)entity);
    Struct_140ba2790_motion* motion = &entity->motion;
    ((void (*)(Struct_140ba2790_motion*, __m128*))motion->vtbl[0xA8 / 8])(motion, impulse);
}

}  // namespace

extern "C" void sub_140ba2790(hkpAngularDashpotAction* self /* src: GUESS (high) */,
                              Struct_140ba2790_stepInfo* stepInfo /* src: GUESS (high) */) {
    Struct_140ba2790_entity* bodyA = (Struct_140ba2790_entity*)(char*)self->entityA;
    Struct_140ba2790_entity* bodyB = (Struct_140ba2790_entity*)(char*)self->entityB;

    // inverse of (rotation of B * wanted relative rotation), then the error rotation of A against it
    __m128 target = QuatMul(_mm_load_ps(bodyB->rotation), _mm_load_ps(((float*)&self->rotation)));
    __m128 targetInverse = _mm_xor_ps(target, _mm_load_ps((const float*)kMask_SSS0));
    __m128 error = QuatMul(_mm_load_ps(bodyA->rotation), targetInverse);

    float scale = stepInfo->deltaTime * kFloat_200;
    __m128 velocityDiff = _mm_sub_ps(_mm_load_ps(bodyA->angularVelocity), _mm_load_ps(bodyB->angularVelocity));

    __m128 absMask = _mm_load_ss((const float*)&kMask_AllA);
    __m128 cosHalf = _mm_and_ps(SplatW(error), absMask);
    float w = _mm_cvtss_f32(cosHalf);
    float halfAngle;
    if (_mm_cvtss_f32(_mm_and_ps(cosHalf, absMask)) >= kFloat_1_copy10)
        halfAngle = w > 0.0f ? 0.0f : kFloat_3p141593;
    else
        halfAngle = acosf_a98fa(w);
    float angle = halfAngle * kFloat_2_copy2;

    __m128 axisAngle = _mm_setzero_ps();
    if (angle > kFloat_0p001)
        axisAngle = _mm_mul_ps(_mm_set1_ps(angle), error);

    float springScale = scale * self->strength;
    float dampScale = scale * self->damping;
    __m128 impulse = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(springScale), axisAngle),
                                _mm_mul_ps(_mm_set1_ps(dampScale), velocityDiff));

    ApplyAngularImpulse(bodyB, &impulse);
    impulse = _mm_xor_ps(impulse, _mm_load_ps((const float*)kMask_AllS));
    ApplyAngularImpulse(bodyA, &impulse);
}
