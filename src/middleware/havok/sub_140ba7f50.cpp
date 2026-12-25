// name: hkpGravityGun_moveGrabbedBodies  // src: GUESS (confidence: medium) (hkpGravityGun::stepGun, sub_140ba7830, ends with it; it steers the grabbed bodies)
// sub_140ba7f50: every grabbed body is pulled towards its place in front of the gun (the captured position plus i
// times the offset, through the view transform): its velocity becomes a blend of its own and the character's plus the
// way to its place over the time step, held below the body's speed limit; its spin is damped when it is fast.
#include "havok_simd.h"
#include "types/hkpGravityGun.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_140ba7f50_motion {  // hkpMotion
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void setLinearVelocity(const __m128& velocity);   // 80
    virtual void setAngularVelocity(const __m128& velocity);  // 88
};

struct Struct_140ba7f50_body {  // hkpRigidBody
    unsigned char _pad_0[0x150];
    Struct_140ba7f50_motion motion;  // 150
    unsigned char _pad_158[0x68];
    __m128 centerOfMass;  // 1C0
    unsigned char _pad_1D0[0x4A];
    unsigned char maxLinearVelocity;  // 21A an hkUFloat8
    unsigned char _pad_21B[0x15];
    __m128 linearVelocity;              // 230
    __m128 angularVelocity;             // 240
};
static_assert(sizeof(Struct_140ba7f50_body) == 0x250, "Struct_140ba7f50_body layout");

const float kPull = 0.4f;  // src: EXE
const float kBelowLimit = 0.01f;  // src: EXE
const float kFastSpin = 1.0f;  // src: EXE (squared)
}

extern "C" __m128 DAT_14183dd50;  // one
extern "C" __m128 DAT_1419fb340;  // the damping: x blends the velocities, all four scale the spin
extern "C" const float DAT_1419ba8c0[256];  // hkUFloat8 values
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* out, const void* transform, const __m128* point);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" void hkpEntity_Activate(Struct_140ba7f50_body* body);  // 140b4aff0: hkpEntity::activate

extern "C" void sub_140ba7f50(hkpGravityGun* self /* src: GUESS (high) */, float timeStep /* src: GUESS (high) */, const void* viewTransform /* src: GUESS (high) */,
                              const Struct_140ba7f50_body* characterBody /* src: GUESS (high) */) {
    for (int i = 0; i < self->grabbedBodies.size; ++i) {
        const __m128 blend = Splat<0>(DAT_1419fb340);
        const __m128 pull = _mm_set1_ps(kPull / timeStep);
        const __m128 local = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(i), Vec(self->capturedObjectsOffset)), Vec(self->capturedObjectPosition));
        __m128 target;
        hkVector4_setTransformedPos_a71c0(&target, viewTransform, &local);
        Struct_140ba7f50_body* body = (Struct_140ba7f50_body*)self->grabbedBodies.items[i];

        __m128 velocity = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, blend), body->linearVelocity), _mm_mul_ps(characterBody->linearVelocity, blend));
        velocity = _mm_add_ps(velocity, _mm_mul_ps(_mm_sub_ps(target, body->centerOfMass), pull));
        const float lengthSquared = Dot3(velocity, velocity);
        const float inverseLength = FastReciprocalSqrt(Dot3(velocity, velocity));
        __m128 limited = _mm_mul_ps(velocity, _mm_set1_ps(inverseLength));
        const float speed = lengthSquared * inverseLength;
        const float maxSpeed = str_Empty_11[body->maxLinearVelocity];
        if (speed >= maxSpeed) {
            limited = _mm_mul_ps(limited, _mm_set1_ps(maxSpeed - kBelowLimit));
            hkpEntity_Activate(body);
            body->motion.setLinearVelocity(limited);
        } else {
            hkpEntity_Activate(body);
            body->motion.setLinearVelocity(velocity);
        }

        const __m128 spin = _mm_mul_ps(body->angularVelocity, DAT_1419fb340);
        if (Dot3(spin, spin) > kFastSpin) {
            hkpEntity_Activate(body);
            body->motion.setAngularVelocity(spin);
        }
    }
}
