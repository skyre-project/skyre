// NiFloatsExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatsExtraDataController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatsExtraDataController.cpp.
#include "types/NiFloatsExtraDataController.h"
extern "C" void NiExtraDataController_CopyMembers(void* self, void* pkDest, void* kCloning);  // 140f96db0

// sub_140f7c5c0  name: NiFloatsExtraDataController::CopyMembers  // src: FO4_PDB (NiFloatsExtraDataController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiFloatsExtraDataController::CopyMembers(NiFloatsExtraDataController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7c5c0);
    NiExtraDataController_CopyMembers(this, pkDest, kCloning);
    unsigned int value = this->floatsExtraDataIndex;  // this: GUESS (medium) -- unk60 is the 32-bit word at +0x60
    pkDest->floatsExtraDataIndex = value;
    return value;  // this: GUESS (low)
}
