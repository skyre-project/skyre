// name: hkpConstraintDataUtils::deepClone  // src: GUESS (confidence: high) (the library declares it; one copy per constraint type, motors and paths are shared or copied too)
// A copy of a constraint's data. What the data only points to gets one more reference; a constraint inside a breakable or
// malleable one is copied with it. Null for a type that cannot be copied.
#include <stdint.h>
#include "havok_object.h"
#include "types/hkpBreakableConstraintData.h"
#include "types/hkpMalleableConstraintData.h"
#include "types/hkpPointToPathConstraintData.h"

extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneBallAndSocket(const hkpConstraintData* data);  // 140b87b20: ball and socket
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneHinge(const hkpConstraintData* data);  // 140b87b80: hinge
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneHingeLimits(const hkpConstraintData* data);  // 140b87be0: hinge limits
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneLimitedHinge(const hkpConstraintData* data);  // 140b87c40: limited hinge
extern "C" hkpConstraintData* hkpConstraintDataUtils_ClonePointToPath(const hkpConstraintData* data);  // 140b87ca0: point to path
extern "C" hkpConstraintData* ClonePointToPlaneConstraintData(const hkpConstraintData* data);  // 140b87d00: point to plane
extern "C" hkpConstraintData* hkpConstraintDataUtils_ClonePrismatic(const hkpConstraintData* data);  // 140b87d60: prismatic
extern "C" hkpConstraintData* hkpConstraintDataUtils_ClonePulley(const hkpConstraintData* data);  // 140b87dc0: pulley
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneRagdoll(const hkpConstraintData* data);  // 140b87e20: ragdoll
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneRagdollLimits(const hkpConstraintData* data);  // 140b87e80: ragdoll limits
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneStiffSpring(const hkpConstraintData* data);  // 140b87ee0: stiff spring
extern "C" hkpConstraintData* hkpConstraintDataUtils_CloneWheel(const hkpConstraintData* data);  // 140b87f40: wheel
extern "C" void* hkpRagdollConstraintData_getTwistMotor(const hkpConstraintData* ragdoll);  // 140b657e0: hkpRagdollConstraintData::getTwistMotor
extern "C" void* hkpRagdollConstraintData_getPlaneMotor(const hkpConstraintData* ragdoll);  // 140b65800: getConeMotor
extern "C" void* hkpRagdollConstraintData_getConeMotor(const hkpConstraintData* ragdoll);  // 140b65830: getPlaneMotor
extern "C" void SetReferencedObject_At0x30_739f0(hkpConstraintData* pointToPath, hkpParametricCurve* path);  // 140b739f0: setPath
extern "C" hkpBreakableConstraintData* hkpBreakableConstraintData_ctor_75fe0(void* memory, hkpConstraintData* inner);  // 140b75fe0: hkpBreakableConstraintData()
extern "C" hkpMalleableConstraintData* hkpMalleableConstraintData_ctor_79a70(void* memory, hkpConstraintData* inner);  // 140b79a70: hkpMalleableConstraintData()
extern "C" hkpConstraintData* hkpMalleableConstraintData_GetConstraintData(const hkpConstraintData* malleable);  // 140b79bd0: getWrappedConstraintData

namespace {

enum ConstraintType {  // hkpConstraintData::ConstraintType
    kBallAndSocket = 0,
    kHinge = 1,
    kLimitedHinge = 2,
    kPointToPath = 3,
    kPrismatic = 6,
    kRagdoll = 7,
    kStiffSpring = 8,
    kWheel = 9,
    kBreakable = 12,
    kMalleable = 13,
    kPointToPlane = 14,
    kPulley = 15,
    kHingeLimits = 18,
    kRagdollLimits = 19,
};

struct MotorizedData {  // where hkpPrismaticConstraintData and hkpLimitedHingeConstraintData have their motor
    unsigned char unk00[0xC0];          // 00
    void* prismaticMotor;               // C0
    void* unkC8;                        // C8
    void* limitedHingeMotor;            // D0
};
static_assert(offsetof(MotorizedData, limitedHingeMotor) == 0xD0, "MotorizedData layout");

struct PathCalls {  // hkpParametricCurve
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual hkpParametricCurve* clone();  // 68
};

}  // namespace

static __forceinline void AddReference(void* object) {
    if (object) hkReferencedObject_AddReference(object);
}

extern "C" hkpConstraintData* sub_140b877f0(const hkpConstraintData* data) {
    switch (((hkpConstraintData*)data)->getType()) {
    case kBallAndSocket: return hkpConstraintDataUtils_CloneBallAndSocket(data);
    case kHinge: return hkpConstraintDataUtils_CloneHinge(data);
    case kPointToPlane: return ClonePointToPlaneConstraintData(data);
    case kPulley: return hkpConstraintDataUtils_ClonePulley(data);
    case kStiffSpring: return hkpConstraintDataUtils_CloneStiffSpring(data);
    case kWheel: return hkpConstraintDataUtils_CloneWheel(data);
    case kHingeLimits: return hkpConstraintDataUtils_CloneHingeLimits(data);
    case kRagdollLimits: return hkpConstraintDataUtils_CloneRagdollLimits(data);

    case kLimitedHinge: {
        hkpConstraintData* copy = hkpConstraintDataUtils_CloneLimitedHinge(data);
        AddReference(((MotorizedData*)copy)->limitedHingeMotor);
        return copy;
    }
    case kPrismatic: {
        hkpConstraintData* copy = hkpConstraintDataUtils_ClonePrismatic(data);
        AddReference(((MotorizedData*)copy)->prismaticMotor);
        return copy;
    }
    case kRagdoll: {
        hkpConstraintData* copy = hkpConstraintDataUtils_CloneRagdoll(data);
        if (hkpRagdollConstraintData_getTwistMotor(copy)) hkReferencedObject_AddReference(hkpRagdollConstraintData_getTwistMotor(copy));
        if (hkpRagdollConstraintData_getPlaneMotor(copy)) hkReferencedObject_AddReference(hkpRagdollConstraintData_getPlaneMotor(copy));
        if (hkpRagdollConstraintData_getConeMotor(copy)) hkReferencedObject_AddReference(hkpRagdollConstraintData_getConeMotor(copy));
        return copy;
    }
    case kPointToPath: {
        hkpConstraintData* copy = hkpConstraintDataUtils_ClonePointToPath(data);
        hkpParametricCurve* path = ((const hkpPointToPathConstraintData*)data)->path;
        hkpParametricCurve* pathCopy = ((PathCalls*)path)->clone();
        SetReferencedObject_At0x30_739f0(copy, path);  // the old path; the copy of it is thrown away
        hkReferencedObject_RemoveReference(pathCopy);
        return copy;
    }
    case kBreakable: {
        const auto* breakable = (const hkpBreakableConstraintData*)data;
        hkpConstraintData* inner = sub_140b877f0(breakable->constraintData);
        if (!inner) return nullptr;
        hkpBreakableConstraintData* copy =
            hkpBreakableConstraintData_ctor_75fe0(havok::AllocateObject<sizeof(hkpBreakableConstraintData)>(), inner);
        hkReferencedObject_RemoveReference(inner);
        copy->solverResultLimit = breakable->solverResultLimit;
        copy->removeWhenBroken = breakable->removeWhenBroken;
        copy->revertBackVelocityOnBreak = breakable->revertBackVelocityOnBreak;
        copy->userData = breakable->userData;
        return copy;
    }
    case kMalleable: {
        const auto* malleable = (const hkpMalleableConstraintData*)data;
        hkpConstraintData* inner = sub_140b877f0(hkpMalleableConstraintData_GetConstraintData(data));
        if (!inner) return nullptr;
        hkpMalleableConstraintData* copy =
            hkpMalleableConstraintData_ctor_79a70(havok::AllocateObject<sizeof(hkpMalleableConstraintData)>(), inner);
        hkReferencedObject_RemoveReference(inner);
        copy->strength = malleable->strength;
        copy->userData = malleable->userData;
        return copy;
    }
    default: return nullptr;
    }
}
