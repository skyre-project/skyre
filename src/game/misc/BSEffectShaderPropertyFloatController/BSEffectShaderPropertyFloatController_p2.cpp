// BSEffectShaderPropertyFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderPropertyFloatController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderPropertyFloatController.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/BSEffectShaderPropertyFloatController.h"
#include "types/MemoryManager.h"
#include "types/NiFloatInterpController.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141b4d5f0[];
MADE_BY(NiFloatInterpController, 0x58, 140f980c0);
namespace made {
namespace {
struct BSEffectShaderPropertyFloatController : NiFloatInterpController {
    __forceinline BSEffectShaderPropertyFloatController() { vtable = BSEffectShaderPropertyFloatController_vftable; }
};
}
}  // namespace made
struct NiFloatInterpController;
extern "C" long long NiFloatInterpController_CopyMembers(NiFloatInterpController*, NiFloatInterpController*, void*);  // 140f97ed0
struct MemoryManager;
extern "C" int DAT_14369a278;
extern "C" char DAT_141b4d5f0[];
// sub_14157bc80  name: BSEffectShaderPropertyFloatController::CopyMembers  // src: FO4_PDB (BSEffectShaderPropertyFloatController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// Base-class copy runs first; the +0x50 field copy below happens after it.
unsigned int BSEffectShaderPropertyFloatController::CopyMembers(BSEffectShaderPropertyFloatController* pkDest /* name src: FO4_PDB */, char* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14157bc80);
    NiFloatInterpController_CopyMembers(this, pkDest, kCloning);
    // unk50 is read and written as unsigned dword; keep the unsigned view
    unsigned int value = this->type;  // src: GUESS (medium)
    pkDest->type = value;
    return value;  // src: GUESS (low)
}

// sub_14157c120  name: BSEffectShaderPropertyFloatController::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte object, stores vtable)
// Makes one BSEffectShaderPropertyFloatController.
// static
BSEffectShaderPropertyFloatController* BSEffectShaderPropertyFloatController::Create() {
    SKD_FN(14157c120);
    AutoMemContext context(MC_GB_SYSTEM);
    return (BSEffectShaderPropertyFloatController*)new made::BSEffectShaderPropertyFloatController;
}
