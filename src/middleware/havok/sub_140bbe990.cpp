// name: BSDirectAtModifierUtils::computePitch  // src: GUESS (confidence: medium) (the difference of two elevation angles (atan2 of height and horizontal length), limited; modifyInternal calls it)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bbe990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbe990_a1 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140bbe990_a1) == 0xC, "Struct_140bbe990_a1 layout");
}

namespace {
// Struct_140bbe990_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbe990_a2 {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_140bbe990_a2) == 0xC, "Struct_140bbe990_a2 layout");
}

extern "C" float hkMath_Atan2Approximation(float, float);  // 140aabb90
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141814590;

// Wraps angle difference of a1/a2 z-components relative to the 2D length of a2.
extern "C" float sub_140bbe990(Struct_140bbe990_a1* a1, Struct_140bbe990_a2* a2) {
    float x = a2->unk00;
    float y = a2->unk04;
    float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));
    float v = hkMath_Atan2Approximation(a2->unk08, r);
    v = v - hkMath_Atan2Approximation(a1->unk08, r);
    if (v < kFloat_Neg3p141593) {
        v = v + kFloat_6p283185;
        if (v > kFloat_3p141593) {
            v = v + kFloat_Neg6p283185;
        }
    }
    return v;
}
