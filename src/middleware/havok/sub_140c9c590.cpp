// name: CalculateContactFrame_140c9c590  // src: GUESS (confidence: medium) (fills the frame that findTimeOfDistance_140c9c760 reads, at an interpolated time)
// Computes, for one moment of the motion of two bodies, their transforms and the plane between them in world space.
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkMotionState.h"

using namespace hksimd;

namespace {
struct StepInfo {
    float startTime;                    // 00
    float unk04;                        // 04
    float deltaTime;                    // 08
};

struct ContactMotion {
    const hkMotionState* bodyA;         // 00
    const hkMotionState* bodyB;         // 08
    char unk10[0x10];                   // 10
    float planeDistance;                // 20
    char unk24[0xC];                    // 24
    clib::hkVector4f planeNormal;       // 30  this and the next one in the space of body B
    clib::hkVector4f planeOrigin;       // 40
    const StepInfo* step;               // 50
    char unk58[8];                      // 58
    clib::hkVector4f unk60;             // 60  directions in world space
    clib::hkVector4f unk70[2];          // 70
};
static_assert(offsetof(ContactMotion, step) == 0x50 && offsetof(ContactMotion, unk70) == 0x70, "ContactMotion layout");

struct ContactFrame {  // everything in the space of body A, except for the two transforms
    clib::hkTransformf bodyA;           // 000
    clib::hkTransformf bodyB;           // 040
    clib::hkTransformf bToA;            // 080
    clib::hkVector4f planeNormal;       // 0C0  w: distance of the plane from its origin
    clib::hkVector4f planeOrigin;       // 0D0
    clib::hkVector4f unk0E0;            // 0E0
    clib::hkVector4f unk0F0[2];         // 0F0
    clib::hkVector4f centerOfMassA;     // 110
    clib::hkVector4f centerOfMassB;     // 120
};
static_assert(sizeof(ContactFrame) == 0x130, "ContactFrame layout");
}

extern "C" void hkSweptTransformUtil_CalculateTransform(const hkSweptTransform* sweep, float time, float fraction, clib::hkTransformf* transform);  // 140c02580: hkSweptTransformUtil::CalculateTransform
extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: hkTransform::setMulInverseMul
extern "C" void hkVector4_setRotatedDir(clib::hkVector4f* result, const clib::hkTransformf* transform, const clib::hkVector4f* direction);  // 140aa7180: hkVector4::setRotatedDir
extern "C" void hkVector4_setTransformedPos_a71c0(clib::hkVector4f* result, const clib::hkTransformf* transform, const clib::hkVector4f* point);  // 140aa71c0: hkVector4::setTransformedPos

extern "C" void sub_140c9c590(const ContactMotion* motion, float fraction, ContactFrame* frame) {
    const StepInfo* step = motion->step;
    const float elapsedTime = fraction * step->deltaTime;
    hkSweptTransformUtil_CalculateTransform(&motion->bodyA->sweptTransform, step->startTime, elapsedTime, &frame->bodyA);
    hkSweptTransformUtil_CalculateTransform(&motion->bodyB->sweptTransform, step->startTime, elapsedTime, &frame->bodyB);
    hkTransform_setMulInverseMul_a4460(&frame->bToA, &frame->bodyA, &frame->bodyB);

    hkVector4_setRotatedDir(&frame->planeNormal, &frame->bToA, &motion->planeNormal);
    hkVector4_setTransformedPos_a71c0(&frame->planeOrigin, &frame->bToA, &motion->planeOrigin);
    frame->planeNormal.w = -motion->planeDistance;

    frame->centerOfMassA = motion->bodyA->sweptTransform.centerOfMassLocal;
    for (int i = 0; i < 2; ++i)
        Vec(frame->unk0F0[i]) = RotateInverse(frame->bodyA.rotation, Vec(motion->unk70[i]));
    hkVector4_setTransformedPos_a71c0(&frame->centerOfMassB, &frame->bToA, &motion->bodyB->sweptTransform.centerOfMassLocal);
    Vec(frame->unk0E0) = RotateInverse(frame->bodyA.rotation, Vec(motion->unk60));
}
