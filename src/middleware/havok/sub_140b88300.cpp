// name: hkpConstraintPivotsUtil::getPivotA  // src: GUESS (confidence: high) (the library declares it; returns where the constraint is attached to body A)
// The point at which the constraint is attached to its first body, in the body's space; zero for constraints without such a point.
#include "types/hkpBallAndSocketConstraintData.h"
#include "types/hkpBreakableConstraintData.h"
#include "types/hkpConstraintData.h"
#include "types/hkpHingeConstraintData.h"
#include "global_names.h"  // global names

extern "C" const clib::hkVector4f DAT_1419ba670;  // zero
extern "C" const hkpConstraintData* hkpMalleableConstraintData_GetConstraintData(const hkpConstraintData* malleable);  // 140b79bd0: hkpMalleableConstraintData::getWrappedConstraintData

enum ConstraintType {  // hkpConstraintData::ConstraintType
    kBallAndSocket = 0,
    kHinge = 1,
    kLimitedHinge = 2,
    kPrismatic = 6,
    kRagdoll = 7,
    kStiffSpring = 8,
    kWheel = 9,
    kBreakable = 12,
    kMalleable = 13,
    kPointToPlane = 14,
    kPulley = 15,
};

struct ConstraintDataCalls {  // hkpConstraintData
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
    virtual int getType() const;  // 58
};

extern "C" const clib::hkVector4f* sub_140b88300(const hkpConstraintData* data) {
    for (;;) {
        switch (((const ConstraintDataCalls*)data)->getType()) {
        case kBallAndSocket:
        case kStiffSpring:
        case kPulley:  // these begin with two points
            return &((const hkpBallAndSocketConstraintData*)data)->atoms.pivots.translationA;
        case kHinge:
        case kLimitedHinge:
        case kPrismatic:
        case kRagdoll:
        case kWheel:
        case kPointToPlane:  // and these with two transforms
            return &((const hkpHingeConstraintData*)data)->atoms.transforms.transformA.translation;
        case kBreakable:
            data = ((const hkpBreakableConstraintData*)data)->constraintData;
            break;
        case kMalleable:
            data = hkpMalleableConstraintData_GetConstraintData(data);
            break;
        default:
            return &kVec4_Zero_copy2;
        }
    }
}
