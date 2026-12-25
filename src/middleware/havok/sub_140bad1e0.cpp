// name: hkpConstraintUtils::getConstraintPivots  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 3 matched callees agree; declared static hkResult hkpConstraintUtils::getConstraintPivots(hkpConstraintInstance const *,hkVector4 &,hkVector4 &))
// The two points that a ball and socket, hinge or ragdoll constraint holds together, each in the space of its body.
// 1 (failure) for other constraints.
#include <stddef.h>
#include "havok_error.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"

namespace {

enum ConstraintType { kBallAndSocket = 0,
                      kHinge = 1,
                      kLimitedHinge = 2,
                      kRagdoll = 7 };  // hkpConstraintData::ConstraintType

struct DataWithPivots {  // hkpBallAndSocketConstraintData
    unsigned char unk00[0x30];          // 00
    clib::hkVector4f pivotA;            // 30
    clib::hkVector4f pivotB;            // 40
};
static_assert(offsetof(DataWithPivots, pivotB) == 0x40, "DataWithPivots layout");

struct DataWithTransforms {  // the hinges and hkpRagdollConstraintData
    unsigned char unk00[0x30];          // 00
    clib::hkTransformf transformA;      // 30
    clib::hkTransformf transformB;      // 70
};
static_assert(offsetof(DataWithTransforms, transformB) == 0x70, "DataWithTransforms layout");

}  // namespace

extern "C" int sub_140bad1e0(const hkpConstraintInstance* constraint, clib::hkVector4f* pivotA, clib::hkVector4f* pivotB) {
    hkpConstraintData* data = constraint->data;
    switch (data->getType()) {
    case kBallAndSocket:
        *pivotA = ((const DataWithPivots*)data)->pivotA;
        *pivotB = ((const DataWithPivots*)data)->pivotB;
        return 0;
    case kHinge:
    case kLimitedHinge:
    case kRagdoll:
        *pivotA = ((const DataWithTransforms*)data)->transformA.translation;
        *pivotB = ((const DataWithTransforms*)data)->transformB.translation;
        return 0;
    default:
        havok::ReportWarning("Unsupported type of constraint in prepareSystemForRagdoll()", 0xABBABF3B,
                             "Constraint\\Bilateral\\hkpConstraintUtils.cpp", 0xE5);
        return 1;
    }
}
