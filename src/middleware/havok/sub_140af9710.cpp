// name: hkbFootIkDriverInfo::isValid  // src: LE_MAP (?isValid@hkbFootIkDriverInfo@@QBE_NPBVhkaSkeleton@@AAVhkStringPtr@@@Z, matched by unique string "The bones are out of order.  The hip must be roo...")
// Whether the legs are set up in a way the foot placement can work with; if not, says what is wrong.
#include "types/hkaSkeleton.h"
#include "types/hkbFootIkDriverInfo.h"
#include "types/hkbFootIkDriverInfoLeg.h"

extern "C" bool* hkVector4_isNormalized3(const clib::hkVector4f* vector, bool* result, float tolerance);  // 140aa7540: hkVector4::isNormalized3
extern "C" void hkStringPtr_ctor_a77f0(clib::hkStringPtr* string, const char* text);  // 140aa77f0: hkStringPtr::operator=

static __forceinline bool IsNormalized(const clib::hkVector4f& vector) {
    bool result;
    return *hkVector4_isNormalized3(&vector, &result, 0.0001f);
}

// Goes from the ankle towards the root: the knee has to come first, then the hip.
static __forceinline bool AreBonesInOrder(const hkaSkeleton& skeleton, const hkbFootIkDriverInfoLeg& leg) {
    int kneeDistance = -1;
    int hipDistance = -1;
    int distance = 0;
    for (short bone = leg.ankleIndex; bone != -1; bone = skeleton.parentIndices.items[bone]) {
        if (bone == leg.kneeIndex) kneeDistance = distance;
        if (bone == leg.hipIndex) hipDistance = distance;
        ++distance;
    }
    return kneeDistance > 0 && hipDistance > 0 && kneeDistance < hipDistance;
}

static __forceinline const char* FindError(const hkbFootIkDriverInfoLeg& leg, const hkaSkeleton* skeleton) {
    if (leg.ankleIndex < 0 || leg.kneeIndex < 0 || leg.hipIndex < 0) return "You must specify the three bones for each leg.";
    if (leg.ankleIndex == leg.kneeIndex || leg.kneeIndex == leg.hipIndex || leg.hipIndex == leg.ankleIndex)
        return "You must specify unique bone indices for the three bones.";
    if (!IsNormalized(leg.kneeAxisLS)) return "The kneeAxisLS must be normalized.";
    if (leg.minKneeAngleDegrees >= leg.maxKneeAngleDegrees)
        return "The maxKneeAngleDegrees must be greater than the minKneeAngleDegrees.";
    if (leg.footPlantedAnkleHeightMS < leg.minAnkleHeightMS || leg.footPlantedAnkleHeightMS > leg.maxAnkleHeightMS)
        return "The footPlantedAnkleHeightMS must be between minAnkleHeightMS and maxAnkleHeightMS.";
    if (leg.footRaisedAnkleHeightMS < leg.minAnkleHeightMS || leg.footRaisedAnkleHeightMS > leg.maxAnkleHeightMS)
        return "The footRaisedAnkleHeightMS must be between minAnkleHeightMS and maxAnkleHeightMS.";
    if (leg.footPlantedAnkleHeightMS > leg.footRaisedAnkleHeightMS)
        return "The footPlantedAnkleHeightMS cannot be greater than the footRaisedAnkleHeightMS.";
    if (skeleton && !AreBonesInOrder(*skeleton, leg))
        return "The bones are out of order.  The hip must be rootward of the knee and the knee must be rootward of the ankle.";
    return nullptr;
}

extern "C" bool sub_140af9710(const hkbFootIkDriverInfo* self, const hkaSkeleton* skeleton, clib::hkStringPtr* errorString) {
    for (int i = 0; i < self->legs.size; ++i) {
        if (const char* error = FindError(self->legs.items[i], skeleton)) {
            hkStringPtr_ctor_a77f0(errorString, error);
            return false;
        }
    }
    return true;
}
