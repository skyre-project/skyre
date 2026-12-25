// name: bhkRagdollController::SetMotorTargets  // src: GUESS (confidence: medium) (gives the motor of every bone's constraint the rotation of the pose, by the constraint's type)
// Makes the constraints of a ragdoll pull their bones towards a pose.
#include "havok_simd.h"

using namespace hksimd;

extern "C" void hkRotation_set(void* rotation, const void* quaternion);  // 140aa3f40: hkRotation::set
extern "C" void hkQuaternion_set(void* quaternion, void* rotation);  // 140aa4730: hkQuaternion::set
extern "C" void hkQuaternion_ComputeRelativeRotationAngle(const void* rotation, const void* axis, void* rest, void* angle);  // 140aa4d50: hkQuaternion::decomposeRestAxis
extern "C" void hkpRagdollConstraintData_setTarget(void* constraintData, void* rotation);  // 140b65780: hkpRagdollConstraintData::setTarget

namespace {
struct ConstraintData {  // hkpConstraintData  src: SHAPE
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
    virtual int getType();  // 58  names src: HAVOK_SDK (hkpConstraintData.h)
};
enum ConstraintType { kLimitedHinge = 2,
                      kRagdoll = 7,
                      kMalleable = 13 };  // src: HAVOK_SDK (hkpConstraintData::ConstraintType)

struct LimitedHinge {  // hkpLimitedHingeConstraintData  src: SHAPE
    unsigned char _pad_0[0x30];
    __m128 frameA[4];                   // 30
    __m128 frameB[4];                   // 70
    unsigned char _pad_B0[0x1C];
    float targetAngle;  // CC  src: GUESS (high)
};
static_assert(sizeof(LimitedHinge) == 0xD0, "limited hinge prefix layout");
struct Constraint {  // hkpConstraintInstance  src: SHAPE
    unsigned char _pad_0[0x18];
    ConstraintData* data;  // 18
};
struct Skeleton {  // hkaSkeleton  src: SHAPE
    unsigned char _pad_0[0x30];
    int boneCount;  // 30
};
struct Ragdoll {  // hkaRagdollInstance  names src: HAVOK_SDK
    unsigned char _pad_0[0x20];
    Constraint** constraints;  // 20
    unsigned long long unk28;
    const int* boneToRigidBodyMap;  // 30
    unsigned long long unk38;
    const Skeleton* skeleton;  // 40
};
}

extern "C" ConstraintData* hkpMalleableConstraintData_getWrappedConstraintData(ConstraintData* malleable);  // 140b79bc0: the constraint a malleable one wraps

extern "C" void sub_141077590(const Ragdoll* self, const clib::hkQsTransformf* pose) {
    const long long boneCount = self->skeleton->boneCount;
    for (long long bone = 0; bone < boneCount; ++bone) {
        const int constraint = self->boneToRigidBodyMap[bone] - 1;  // the root body hangs on nothing
        if (constraint < 0 || !self->constraints[constraint])
            continue;
        ConstraintData* data = self->constraints[constraint]->data;
        if (data->getType() == kMalleable)
            data = hkpMalleableConstraintData_getWrappedConstraintData(data);
        const __m128* rotation = &((const __m128*)&pose[bone])[1];
        const int type = data->getType();
        if (type == kLimitedHinge) {
            LimitedHinge* hinge = (LimitedHinge*)data;
            __m128 turnA, turnB;
            hkQuaternion_set(&turnA, hinge->frameA);
            hkQuaternion_set(&turnB, hinge->frameB);
            const __m128 turned = MultiplyQuaternions(_mm_loadu_ps((const float*)rotation), turnA);
            const __m128 vector = _mm_sub_ps(_mm_add_ps(Cross(turned, turnB), _mm_mul_ps(Splat<3>(turnB), turned)), _mm_mul_ps(Splat<3>(turned), turnB));
            __m128 product = _mm_mul_ps(turnB, turned);
            product = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 0, 3, 2)), product);
            product = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 3, 0, 1)), product);
            const __m128 inHinge = WithW(vector, Splat<0>(product));  // the inverse of turnB times turned
            const __m128 hingeAxis = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
            __m128 rest;
            float angle;
            hkQuaternion_ComputeRelativeRotationAngle(&inHinge, &hingeAxis, &rest, &angle);
            hinge->targetAngle = angle;
        } else if (type == kRagdoll) {
            __m128 target[3];
            hkRotation_set(target, rotation);
            hkpRagdollConstraintData_setTarget(data, target);
        }
    }
}
