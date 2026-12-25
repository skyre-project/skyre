// NiAlphaProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAlphaProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiAlphaProperty.cpp.
#include "types/NiAlphaProperty.h"
extern "C" void NiProperty_CopyMembers(void*, void*, void*);  // 140ef2650

// sub_140ef27f0  name: NiAlphaProperty::CopyMembers  // src: FO4_PDB (NiAlphaProperty::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
__int64 NiAlphaProperty::CopyMembers(NiAlphaProperty* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(140ef27f0);
    NiProperty_CopyMembers(this, pkDest, (void*)kCloning);
    pkDest->alphaFlags = this->alphaFlags;
    unsigned char threshold = this->alphaThreshold;  // src: GUESS (medium)
    pkDest->alphaThreshold = threshold;
    return threshold;
}
