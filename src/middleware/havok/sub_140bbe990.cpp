// name: BSDirectAtModifierUtils::computePitch  // src: GUESS (confidence: medium) (the difference of two elevation angles (atan2 of height and horizontal length), limited; modifyInternal calls it)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bbe990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbe990_a1 {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbe990_a1) == 0xC, "Struct_140bbe990_a1 layout");
}

namespace {
// Struct_140bbe990_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbe990_a2 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbe990_a2) == 0xC, "Struct_140bbe990_a2 layout");
}

extern "C" float hkMath_Atan2Approximation(float, float);  // 140aabb90
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141814590;

// Wraps angle difference of referenceVec/targetDir z-components relative to the 2D length of targetDir.
extern "C" float sub_140bbe990(Struct_140bbe990_a1* referenceVec /* src: GUESS (medium) */, Struct_140bbe990_a2* targetDir /* src: GUESS (medium) */) {
    float x = targetDir->x;
    float y = targetDir->y;
    float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));
    float v = hkMath_Atan2Approximation(targetDir->z, r);
    v = v - hkMath_Atan2Approximation(referenceVec->z, r);
    if (v < kFloat_Neg3p141593) {
        v = v + kFloat_6p283185;
        if (v > kFloat_3p141593) {
            v = v + kFloat_Neg6p283185;
        }
    }
    return v;
}
