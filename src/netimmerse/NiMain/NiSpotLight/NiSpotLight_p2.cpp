// NiSpotLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSpotLight.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSpotLight.cpp.
#include "types/NiPointLight.h"
#include "types/NiSpotLight.h"
struct NiPointLight;
extern "C" unsigned int NiPointLight_CopyMembers(NiPointLight* self, NiPointLight* pDest, void* kCloning);  // 140efe1a0

// sub_140f16140  name: NiSpotLight::CopyMembers  // src: FO4_PDB (NiSpotLight::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140f16140: call sub_140efe1a0, then copy dwords 0x150..0x164 from arg1 to arg2; return last value
unsigned int NiSpotLight::CopyMembers(NiSpotLight* pDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f16140);
    // base-class (NiPointLight) copy runs first
    NiPointLight_CopyMembers(this, pDest, (void*)kCloning);
    pDest->worldDirX = this->worldDirX;
    pDest->worldDirY = this->worldDirY;
    pDest->worldDirZ = this->worldDirZ;
    pDest->outerSpotAngle = this->outerSpotAngle;
    pDest->innerSpotAngle = this->innerSpotAngle;
    unsigned int lastValue = *(uint32_t*)&this->spotExponent;  // src: GUESS (high)
    *(uint32_t*)&pDest->spotExponent = lastValue;
    return lastValue;  // src: GUESS (low)
}
