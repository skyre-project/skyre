// name: hkbHandIkModifier::isValid  // src: LE_MAP (vtable slot 0xa of hkbHandIkModifier, matched by vtable; the FO4 string match agrees)
// sub_140b11830: checks the hands of a hand IK modifier: at most four hands, and each hand has three bone indices (or a
// binding that supplies them), distinct when set, and a normalized elbow axis and back hand normal. On failure it writes the reason into the error string.

#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// One hand of the modifier, 0x60 bytes; src: SHAPE (class not known)
struct Struct_140b11830_hand {
    __m128 elbowAxis;                   // 00  // src: GUESS (confidence: medium) (must be normalized)
    __m128 backHandNormal;              // 10  // src: GUESS (confidence: medium) (must be normalized)
    unsigned char _pad_20[0x28];
    short shoulderIndex;  // 48  // src: GUESS (confidence: medium) (bone index; negative = taken from a binding)
    unsigned char _pad_4A[0x2];
    short elbowIndex;  // 4C  // src: GUESS (confidence: medium) (bone index; negative = taken from a binding)
    unsigned char _pad_4E[0x2];
    short wristIndex;  // 50  // src: GUESS (confidence: medium) (bone index; negative = taken from a binding)
    unsigned char _pad_52[0xE];
};
static_assert(sizeof(Struct_140b11830_hand) == 0x60, "Struct_140b11830_hand layout");
static_assert(offsetof(Struct_140b11830_hand, elbowAxis) == 0x00, "Struct_140b11830_hand::elbowAxis");
static_assert(offsetof(Struct_140b11830_hand, backHandNormal) == 0x10, "Struct_140b11830_hand::backHandNormal");
static_assert(offsetof(Struct_140b11830_hand, shoulderIndex) == 0x48, "Struct_140b11830_hand::shoulderIndex");
static_assert(offsetof(Struct_140b11830_hand, elbowIndex) == 0x4C, "Struct_140b11830_hand::elbowIndex");
static_assert(offsetof(Struct_140b11830_hand, wristIndex) == 0x50, "Struct_140b11830_hand::wristIndex");

// The part of the hand IK modifier this check uses; src: SHAPE (class not known)
struct Struct_140b11830_modifier {
    unsigned char _pad_0[0x10];
    void* variableBindingSet;  // 10  // src: GUESS (confidence: high) (the binding set the bone names are looked up in)
    unsigned char _pad_18[0x38];
    Struct_140b11830_hand* hands;       // 50  // src: GUESS (confidence: high) (handCount entries)
    int handCount;                      // 58  // src: GUESS (confidence: high) (at most four)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140b11830_modifier) == 0x60, "Struct_140b11830_modifier layout");
static_assert(offsetof(Struct_140b11830_modifier, variableBindingSet) == 0x10, "Struct_140b11830_modifier::variableBindingSet");
static_assert(offsetof(Struct_140b11830_modifier, hands) == 0x50, "Struct_140b11830_modifier::hands");
static_assert(offsetof(Struct_140b11830_modifier, handCount) == 0x58, "Struct_140b11830_modifier::handCount");
}

extern "C" int hkString_sprintf_a5880(char* buffer, const char* format, ...);  // 140aa5880
extern "C" bool* hkVector4_isNormalized3(__m128* vector, bool* result, float tolerance);  // 140aa7540
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* message);  // 140aa77f0
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* bindingSet, const char* name);  // 140affa70

extern "C" float DAT_1417ed698;  // the normalization tolerance
extern "C" char DAT_1419e4918[];  // "hands:%d/shoulderIndex" (format)
extern "C" char DAT_1419e4930[];  // "hands:%d/elbowIndex" (format)
extern "C" char DAT_1419e4948[];  // "hands:%d/wristIndex" (format)
extern "C" char DAT_1419e48e8[];  // "You have exceeded the maximum number of hands."
extern "C" char DAT_1419e3d08[];  // "You must specify unique bone indices for the three bones."
extern "C" char DAT_1419e47f8[];  // "You must specify all three bone indices."
extern "C" char DAT_1419e4960[];  // "Elbow axis must be normalized."
extern "C" char DAT_1419e4980[];  // "Back hand normal must be normalized."

namespace {

// Writes the reason into the error string and reports the check as failed; src: GUESS (confidence: high) (sets the error string the caller passed)
__forceinline bool Fail(void* error, char* message) {
    hkStringPtr_ctor_a77f0(error, message);
    return false;
}

// A bone index is either set on the hand, or a binding of the set supplies it; src: GUESS (confidence: high) (negative index = bound)
__forceinline bool BoneIsSet(short index, void* bindings, const char* name) {
    return index >= 0 || (bindings != nullptr && hkbVariableBindingSet_findBindingByMemberPath(bindings, name) != nullptr);
}

// Checks the bone indices and the two vectors of one hand; src: GUESS (confidence: high) (the body of the per-hand loop)
bool CheckHand(Struct_140b11830_modifier* self, int index, void* bindings, void* error, float tolerance) {
    char shoulderName[32];
    char elbowName[32];
    char wristName[32];
    hkString_sprintf_a5880(shoulderName, str_handsShoulderIndex, index);
    hkString_sprintf_a5880(elbowName, str_handsElbowIndex, index);
    hkString_sprintf_a5880(wristName, str_handsWristIndex, index);

    Struct_140b11830_hand* hand = self->hands + index;
    const bool shoulderOk = BoneIsSet(hand->shoulderIndex, bindings, shoulderName);
    const bool elbowOk = BoneIsSet(hand->elbowIndex, bindings, elbowName);
    const bool wristOk = BoneIsSet(hand->wristIndex, bindings, wristName);
    if (!shoulderOk || !elbowOk || !wristOk)
        return Fail(error, str_YouMustSpecifyAllThreeBoneIndices);

    if (hand->shoulderIndex >= 0 && hand->elbowIndex >= 0 && hand->wristIndex >= 0) {
        if (hand->shoulderIndex == hand->elbowIndex || hand->shoulderIndex == hand->wristIndex ||
            hand->elbowIndex == hand->wristIndex)
            return Fail(error, str_YouMustSpecifyUniqueBoneIndicesForThe);
    }

    bool elbowNormalized;
    if (!*hkVector4_isNormalized3(&hand->elbowAxis, &elbowNormalized, tolerance))
        return Fail(error, str_ElbowAxisMustBeNormalized);

    bool backHandNormalized;
    if (!*hkVector4_isNormalized3(&hand->backHandNormal, &backHandNormalized, tolerance))
        return Fail(error, str_BackHandNormalMustBeNormalized);

    return true;
}

}  // namespace

extern "C" bool sub_140b11830(Struct_140b11830_modifier* self /* src: GUESS (high) */,
                              void* error /* src: GUESS (high) (the error string the reason is written into) */) {
    const int handCount = self->handCount;
    if (handCount > 4)
        return Fail(error, str_YouHaveExceededTheMaximumNumberOfHands);
    if (handCount <= 0)
        return true;

    void* bindings = self->variableBindingSet;
    const float tolerance = kFloat_0p0001;
    for (int i = 0;; ++i) {
        if (!CheckHand(self, i, bindings, error, tolerance))
            return false;
        if (i + 1 >= self->handCount)
            return true;
    }
}
