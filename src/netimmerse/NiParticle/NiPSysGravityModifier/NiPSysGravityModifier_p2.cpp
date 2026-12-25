// NiPSysGravityModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysGravityModifier.cpp.
#include "types/NiPSysModifier.h"
#include <windows.h>
#include "types/NiPSysGravityModifier.h"

// sub_140f9c220  name: NiPSysGravityModifier::CopyMembers  // src: FO4_PDB (NiPSysGravityModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// Calls sub_140fa0f00(src,dst), then copies fields +0x38..+0x58 from src to dst and returns the byte at +0x58.
unsigned char NiPSysGravityModifier::CopyFrom(NiPSysGravityModifier* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f9c220);
    // Base copy first; the field copies below overwrite the gravity-specific tail.
    this->CopyMembers(pkDest, kCloning);
    pkDest->gravityAxis.x = this->gravityAxis.x;
    pkDest->gravityAxis.y = this->gravityAxis.y;
    pkDest->gravityAxis.z = this->gravityAxis.z;
    pkDest->decay = this->decay;
    pkDest->strength = this->strength;
    pkDest->forceType = this->forceType;  // copies the 32-bit TEnumSet raw
    pkDest->turbulence = this->turbulence;
    pkDest->scale = this->scale;
    unsigned char worldAligned = *(unsigned char*)&this->worldAligned;  // this: GUESS (medium)
    *(unsigned char*)&pkDest->worldAligned = worldAligned;
    return worldAligned;  // this: GUESS (low)
}
