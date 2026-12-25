// hkbRotateCharacterModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbRotateCharacterModifier.h
#include "types/hkbRotateCharacterModifier.h"
#include "global_names.h"  // global names
struct Opaque_140b172b0_a2;
extern "C" const float DAT_1418121c8;

// sub_140b172b0  name: hkbRotateCharacterModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// Updates float field at +0x70 scaled by +0x50, deg-to-rad constant, +0x54, and arg3 (xmm2).
void hkbRotateCharacterModifier::Update_140b172b0(void* context__p, float timestep) {
    SKD_FN(140b172b0);
    Opaque_140b172b0_a2* context = (Opaque_140b172b0_a2*)context__p;  // src: GUESS (confidence: low) (read off the code: a1 -> hkbRotateCharacterModifier)
    (void)context;
    this->angle = this->degreesPerSecond * kFloat_0p01745329 * this->speedMultiplier * timestep + this->angle;
}
