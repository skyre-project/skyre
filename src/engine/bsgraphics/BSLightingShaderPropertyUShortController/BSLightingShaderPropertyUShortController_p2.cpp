// BSLightingShaderPropertyUShortController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderPropertyUShortController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLightingShaderPropertyUShortController.cpp.
#include "types/BSLightingShaderPropertyUShortController.h"
struct NiFloatInterpController;

namespace {
// Struct_14157b170_pkDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157b170_pkDest {
    unsigned char _pad_0[0x50];
    unsigned int type;  // 50  // src: FO4_PDB (confidence: medium) (BSLightingShaderPropertyUShortController::uiType)
};
static_assert(sizeof(Struct_14157b170_pkDest) == 0x54, "Struct_14157b170_pkDest layout");
}
extern "C" long long NiFloatInterpController_CopyMembers(NiFloatInterpController*, NiFloatInterpController*, void*);  // 140f97ed0

// sub_14157b170  name: BSLightingShaderPropertyUShortController::CopyMembers  // src: FO4_PDB (BSLightingShaderPropertyUShortController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_14157b170: call sub_140f97ed0, then copy dword [a1+0x50] to [a2+0x50]; return it.
unsigned int BSLightingShaderPropertyUShortController::CopyMembers(char* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157b170);
    NiFloatInterpController_CopyMembers(this, (NiFloatInterpController*)pkDest, kCloning);
    unsigned int value = this->type;  // this: GUESS (medium)
    ((Struct_14157b170_pkDest*)pkDest)->type = value;
    return value;  // this: GUESS (low)
}
