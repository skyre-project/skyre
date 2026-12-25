// NiLightColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLightColorController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiLightColorController.cpp.
#include "types/NiLightColorController.h"
struct NiPoint3InterpController;
extern "C" long long NiPoint3InterpController_CopyMembers(NiPoint3InterpController*, NiPoint3InterpController*, void*);  // 140f97bc0

// sub_140f7e5a0  name: NiLightColorController::CopyMembers  // src: FO4_PDB (NiLightColorController::CopyMembers, exact hash of the masked bytes, unique on both sides)
long long NiLightColorController::CopyMembers(NiLightColorController* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7e5a0);
    NiPoint3InterpController_CopyMembers(this, pkDest, (void*)kCloning);
    unsigned short value = *(unsigned short*)&this->targetColorFlags;  // src: GUESS (medium)
    *(unsigned short*)&pkDest->targetColorFlags = value;
    return value;  // src: GUESS (low)
}
