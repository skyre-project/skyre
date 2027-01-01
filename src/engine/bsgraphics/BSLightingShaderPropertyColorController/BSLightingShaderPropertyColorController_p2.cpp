// BSLightingShaderPropertyColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderPropertyColorController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLightingShaderPropertyColorController.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/BSLightingShaderPropertyColorController.h"
#include "types/MemoryManager.h"
#include "types/NiPoint3InterpController.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141b4d330[];
MADE_BY(NiPoint3InterpController, 0x58, 140f97e10);
namespace made {
namespace {
struct BSLightingShaderPropertyColorController : NiPoint3InterpController {
    __forceinline BSLightingShaderPropertyColorController() { vtable = BSLightingShaderPropertyColorController_vftable; }
};
}
}  // namespace made
struct NiPoint3InterpController;
extern "C" long long NiPoint3InterpController_CopyMembers(NiPoint3InterpController*, NiPoint3InterpController*, void*);  // 140f97bc0
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b4d330[];

// sub_14157b690  name: BSLightingShaderPropertyColorController::CopyMembers  // src: FO4_PDB (BSLightingShaderPropertyColorController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int BSLightingShaderPropertyColorController::CopyMembers(BSLightingShaderPropertyColorController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157b690);
    NiPoint3InterpController_CopyMembers(this, pkDest, kCloning);
    unsigned int value = this->type;  // this: GUESS (medium)
    pkDest->type = value;
    return value;  // this: GUESS (low)
}

// sub_14157ba60  name: BSLightingShaderPropertyColorController::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, runs ctor, installs vtable, returns object; called from Regi)
// Makes one BSLightingShaderPropertyColorController.
// static
void* BSLightingShaderPropertyColorController::Create() {
    SKD_FN(14157ba60);
    AutoMemContext context(MC_GB_SYSTEM);
    return new made::BSLightingShaderPropertyColorController;
}
