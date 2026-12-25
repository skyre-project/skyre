// name: hkpRigidBody::createDynamicRigidMotion  // src: GUESS (confidence: high) (the library's header declares a static function with these parameters)
// Builds the motion of a rigid body in the memory the caller gives. For kDynamic the inertia decides: if it is nearly the same
// around all axes the body moves like a sphere, else like a box.
#include "types/hkpMotion.h"

extern "C" void hkpMotion_ctor_4f3d0(hkpMotion* self, const void* position, const void* rotation, bool wantDeactivation);  // 140b4f3d0: hkpMotion::hkpMotion
extern "C" hkpMotion* hkpBoxMotion_ctor_69320(void* memory, const void* position, const void* rotation);  // 140b69320: hkpBoxMotion::hkpBoxMotion
extern "C" hkpMotion* hkpThinBoxMotion_ctor_69d10(void* memory, const void* position, const void* rotation);  // 140b69d10: hkpThinBoxMotion::hkpThinBoxMotion
extern "C" hkpMotion* hkpKeyframedRigidMotion_ctor_66f80(void* memory, const void* position, const void* rotation);  // 140b66f80: hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
extern "C" hkpMotion* hkpFixedRigidMotion_ctor_68f30(void* memory, const void* position, const void* rotation);  // 140b68f30: hkpFixedRigidMotion::hkpFixedRigidMotion
extern "C" void QuantizeFloatToByte(void* result, const float* value);  // 140aa4190: hkUFloat8::operator=
extern "C" char vtbl_1419eb828[];  // hkpSphereMotion
extern "C" char vtbl_1419ebab0[];  // hkpCharacterMotion

namespace {

enum MotionType {  // hkpMotion::MotionType
    kDynamic = 1,
    kSphereInertia = 2,
    kBoxInertia = 3,
    kKeyframed = 4,
    kFixed = 5,
    kThinBoxInertia = 6,
    kCharacter = 7
};

__forceinline float Min(float a, float b) { return a < b ? a : b; }
__forceinline float Max(float a, float b) { return a > b ? a : b; }

// The diagonal of the inertia tells how hard the body is to turn around each axis.
__forceinline bool IsLikeSphere(const clib::hkMatrix3f& inertia) {
    const float x = inertia.col0.x;
    const float y = inertia.col1.y;
    const float z = inertia.col2.z;
    return Min(Min(z, y), x) > Max(Max(z, y), x) * 0.8f;
}

__forceinline hkpMotion* MakeRigidMotion(hkpMotion* memory, MotionType type, const void* vtbl, const void* position, const void* rotation) {
    if (!memory) return nullptr;
    hkpMotion_ctor_4f3d0(memory, position, rotation, false);
    memory->type = (unsigned char)type;
    *(const void**)memory = vtbl;
    return memory;
}

}  // namespace

extern "C" void sub_140b4db00(int motionType, const clib::hkVector4f& position, const clib::hkQuaternionf& rotation, float mass, const clib::hkMatrix3f& inertiaLocal,
                              const clib::hkVector4f& centreOfMassLocal, float maxLinearVelocity, float maxAngularVelocity, hkpMotion* memory) {
    if (motionType == kKeyframed) maxLinearVelocity = maxAngularVelocity = 1000000.0f;

    hkpMotion* motion;
    int builtType = motionType;
    if (motionType == kDynamic) builtType = IsLikeSphere(inertiaLocal) ? kSphereInertia : kBoxInertia;
    switch (builtType) {
    case kSphereInertia: motion = MakeRigidMotion(memory, kSphereInertia, vtbl_1419eb828, &position, &rotation); break;
    case kBoxInertia: motion = memory ? hkpBoxMotion_ctor_69320(memory, &position, &rotation) : nullptr; break;
    case kKeyframed: motion = memory ? hkpKeyframedRigidMotion_ctor_66f80(memory, &position, &rotation) : nullptr; break;
    case kThinBoxInertia: motion = memory ? hkpThinBoxMotion_ctor_69d10(memory, &position, &rotation) : nullptr; break;
    case kCharacter: motion = MakeRigidMotion(memory, kCharacter, vtbl_1419ebab0, &position, &rotation); break;
    default: motion = memory ? hkpFixedRigidMotion_ctor_68f30(memory, &position, &rotation) : nullptr; break;
    }

    if (motionType != kKeyframed) {
        motion->setInertiaLocal((void*)&inertiaLocal);
        motion->setCenterOfMassInLocal((void*)&centreOfMassLocal);
        motion->setMass(mass);
    }
    QuantizeFloatToByte(motion->motionState.maxLinearVelocity, &maxLinearVelocity);
    QuantizeFloatToByte(motion->motionState.maxAngularVelocity, &maxAngularVelocity);
}
