// name: hkbFootIkModifier::isValid  // src: LE_MAP (vtable slot 0xA of hkbFootIkModifier, matched in matching code, ; the FO4 matches agree on the name)
// sub_140b0b370: checks the leg setup of a foot IK modifier. Each leg needs three bone indices (bound by name through the
// variable binding set when not set), all distinct, a normalized knee axis, a valid knee angle range and ankle heights
// inside their range. The first failure writes its message to the error text and returns false.
#include "types/hkbFootIkModifier.h"

#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"

namespace {
// Leg of a foot IK modifier, stride 0xA0; src: SHAPE (field names are from the error texts of this function)
struct Struct_140b0b370_leg {
    unsigned char _pad_0[0x40];
    alignas(16) float kneeAxisLS[4];  // 40  // src: GUESS (confidence: high) (the knee axis, must be normalized)
    unsigned char _pad_50[0x20];
    float footPlantedAnkleHeightMS;     // 70  // src: GUESS (confidence: high) (named by the error text)
    float footRaisedAnkleHeightMS;      // 74  // src: GUESS (confidence: high) (named by the error text)
    float maxAnkleHeightMS;             // 78  // src: GUESS (confidence: high) (named by the error text)
    float minAnkleHeightMS;             // 7C  // src: GUESS (confidence: high) (named by the error text)
    float maxKneeAngleDegrees;          // 80  // src: GUESS (confidence: high) (named by the error text)
    float minKneeAngleDegrees;          // 84  // src: GUESS (confidence: high) (named by the error text)
    unsigned char _pad_88[0x8];
    short hipIndex;                     // 90  // src: GUESS (confidence: high) (bound as "legs:%d/hipIndex")
    short kneeIndex;                    // 92  // src: GUESS (confidence: high) (bound as "legs:%d/kneeIndex")
    short ankleIndex;                   // 94  // src: GUESS (confidence: high) (bound as "legs:%d/ankleIndex")
    unsigned char _pad_96[0xA];
};
static_assert(sizeof(Struct_140b0b370_leg) == 0xA0, "Struct_140b0b370_leg layout");
static_assert(offsetof(Struct_140b0b370_leg, kneeAxisLS) == 0x40, "kneeAxisLS offset");
static_assert(offsetof(Struct_140b0b370_leg, footPlantedAnkleHeightMS) == 0x70, "footPlantedAnkleHeightMS offset");
static_assert(offsetof(Struct_140b0b370_leg, minKneeAngleDegrees) == 0x84, "minKneeAngleDegrees offset");
static_assert(offsetof(Struct_140b0b370_leg, hipIndex) == 0x90, "hipIndex offset");
static_assert(offsetof(Struct_140b0b370_leg, ankleIndex) == 0x94, "ankleIndex offset");

// The part of the foot IK modifier this function uses; src: SHAPE (unk<offset> where no class identity is known)
struct Struct_140b0b370_modifier {
    unsigned char _pad_0[0x10];
    void* bindingSet;  // 10  // src: GUESS (confidence: high) (the variable binding set the bone names are looked up in)
    unsigned char _pad_18[0x68];
    Struct_140b0b370_leg* legs;         // 80  // src: GUESS (confidence: high) (array of legs)
    int legCount;                       // 88  // src: GUESS (confidence: high) (number of legs)
};
static_assert(offsetof(Struct_140b0b370_modifier, bindingSet) == 0x10, "bindingSet offset");
static_assert(offsetof(Struct_140b0b370_modifier, legs) == 0x80, "legs offset");
static_assert(offsetof(Struct_140b0b370_modifier, legCount) == 0x88, "legCount offset");
}

extern "C" const char DAT_1419e4760[];  // "legs:%d/ankleIndex"
extern "C" const char DAT_1419e4778[];  // "legs:%d/kneeIndex"
extern "C" const char DAT_1419e4790[];  // "legs:%d/hipIndex"
extern "C" const char DAT_1419e3cd8[];  // "You must specify the three bones for each leg."
extern "C" const char DAT_1419e3d08[];  // "You must specify unique bone indices for the three bones."
extern "C" const char DAT_1419e3d48[];  // "The kneeAxisLS must be normalized."
extern "C" const char DAT_1419e3d70[];  // "The maxKneeAngleDegrees must be greater than the minKneeAngleDegrees."
extern "C" const char DAT_1419e3dc0[];  // "The footPlantedAnkleHeightMS must be between minAnkleHeightMS and maxAnkleHeightMS."
extern "C" const char DAT_1419e3e20[];  // "The footRaisedAnkleHeightMS must be between minAnkleHeightMS and maxAnkleHeightMS."
extern "C" const char DAT_1419e3e80[];  // "The footPlantedAnkleHeightMS cannot be greater than the footRaisedAnkleHeightMS."

// formats the bone binding name of leg N into buffer; src: GUESS (confidence: high) (printf-style, "%d" is the leg index)
extern "C" int hkString_sprintf_a5880(char* buffer, const char* format, ...);  // 140aa5880
// normalized test of a 3-vector with a tolerance; returns the pointer to the bool result; src: LE_MAP (hkVector4::isNormalized3)
extern "C" bool* hkVector4_isNormalized3(__m128* vector, bool* result, float tolerance);  // 140aa7540
// stores the error text for the caller; src: GUESS (confidence: medium) (the error setter the failing branches call)
extern "C" void hkStringPtr_ctor_a77f0(void* errorText, const char* message);  // 140aa77f0
// finds a binding of the binding set by member path, null when there is none; src: FO4_PDB (hkbVariableBindingSet::findBindingByMemberPath)
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* bindingSet, const char* memberPath);  // 140affa70

extern "C" bool sub_140b0b370(hkbFootIkModifier* self /* src: GUESS (high) */, void* errorText /* src: GUESS (high) */) {
    void* const bindingSet = (void*)self->variableBindingSet;
    if (self->legs.size <= 0)
        return true;

    int legIndex = 0;
    for (;;) {
        char ankleName[32];
        char kneeName[32];
        char hipName[48];
        hkString_sprintf_a5880(ankleName, str_legsAnkleIndex, legIndex);
        hkString_sprintf_a5880(kneeName, str_legsKneeIndex, legIndex);
        hkString_sprintf_a5880(hipName, str_legsHipIndex, legIndex);

        Struct_140b0b370_leg* leg = &(*(Struct_140b0b370_leg**)&self->legs.data)[legIndex];

        // Each bone is set on the leg, or else bound by name in the binding set.
        const bool ankleOk = leg->ankleIndex >= 0 ||
                             (bindingSet != nullptr && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, ankleName) != nullptr);
        const bool kneeOk = leg->kneeIndex >= 0 ||
                            (bindingSet != nullptr && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, kneeName) != nullptr);
        const bool hipOk = leg->hipIndex >= 0 ||
                           (bindingSet != nullptr && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, hipName) != nullptr);
        if (!ankleOk || !kneeOk || !hipOk) {
            hkStringPtr_ctor_a77f0(errorText, str_YouMustSpecifyTheThreeBonesForEachLeg);
            return false;
        }

        // Three bones that are all set must be different from each other.
        if (leg->ankleIndex >= 0 && leg->kneeIndex >= 0 && leg->hipIndex >= 0 &&
            (leg->ankleIndex == leg->kneeIndex || leg->kneeIndex == leg->hipIndex || leg->hipIndex == leg->ankleIndex)) {
            hkStringPtr_ctor_a77f0(errorText, str_YouMustSpecifyUniqueBoneIndicesForThe);
            return false;
        }

        bool isNormal = false;
        if (!*hkVector4_isNormalized3((__m128*)leg->kneeAxisLS, &isNormal, 0.0001f)) {
            hkStringPtr_ctor_a77f0(errorText, str_TheKneeAxisLSMustBeNormalized);
            return false;
        }

        if (leg->minKneeAngleDegrees >= leg->maxKneeAngleDegrees) {
            hkStringPtr_ctor_a77f0(errorText, str_TheMaxKneeAngleDegreesMustBeGreaterThan);
            return false;
        }

        const float planted = leg->footPlantedAnkleHeightMS;
        const float raised = leg->footRaisedAnkleHeightMS;
        const float minAnkle = leg->minAnkleHeightMS;
        const float maxAnkle = leg->maxAnkleHeightMS;
        if (planted < minAnkle || planted > maxAnkle) {
            hkStringPtr_ctor_a77f0(errorText, str_TheFootPlantedAnkleHeightMSMustBeBetween);
            return false;
        }
        if (raised < minAnkle || raised > maxAnkle) {
            hkStringPtr_ctor_a77f0(errorText, str_TheFootRaisedAnkleHeightMSMustBeBetween);
            return false;
        }
        if (planted > raised) {
            hkStringPtr_ctor_a77f0(errorText, str_TheFootPlantedAnkleHeightMSCannotBe);
            return false;
        }

        if (++legIndex >= self->legs.size)
            return true;
    }
}
