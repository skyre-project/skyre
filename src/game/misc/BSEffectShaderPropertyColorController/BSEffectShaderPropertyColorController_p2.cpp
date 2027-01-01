// BSEffectShaderPropertyColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderPropertyColorController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderPropertyColorController.cpp.
#include "mem_context.h"
#include "types/BSEffectShaderPropertyColorController.h"
#include "types/MemoryManager.h"
#include "types/NiPoint3InterpController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141b4d888[];
MADE_BY(NiPoint3InterpController, 0x58, 140f97e10);
namespace made {
namespace {
struct BSEffectShaderPropertyColorController : NiPoint3InterpController {
    __forceinline BSEffectShaderPropertyColorController() { vtable = BSEffectShaderPropertyColorController_vftable; }
};
}
}  // namespace made
struct NiPoint3InterpController;
extern "C" long long NiPoint3InterpController_CopyMembers(NiPoint3InterpController*, NiPoint3InterpController*, void*);  // 140f97bc0
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b4d888[];

// sub_14157c340  name: BSEffectShaderPropertyColorController::CopyMembers  // src: FO4_PDB (BSEffectShaderPropertyColorController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_14157c340: call sub_140f97bc0, copy dword a1+0x50 to a2+0x50, return it
__int64 BSEffectShaderPropertyColorController::CopyMembers(BSEffectShaderPropertyColorController* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157c340);
    NiPoint3InterpController_CopyMembers(this, pkDest, (void*)kCloning);
    unsigned int copied = this->type;  // this: GUESS (high) value read from +0x50 and returned
    pkDest->type = copied;
    return copied;  // this: GUESS (low)
}

// sub_14157c730  name: BSEffectShaderPropertyColorController::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte object, sets vtable, returns null on failure; called from class registration)
// Makes one BSEffectShaderPropertyColorController.
// static
BSEffectShaderPropertyColorController* BSEffectShaderPropertyColorController::Create() {
    SKD_FN(14157c730);
    AutoMemContext context(MC_GB_SYSTEM);
    return (BSEffectShaderPropertyColorController*)new made::BSEffectShaderPropertyColorController;
}
