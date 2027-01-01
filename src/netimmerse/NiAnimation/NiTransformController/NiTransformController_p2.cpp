// NiTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTransformController.cpp.
#include "mem_context.h"
#include "types/NiSingleInterpController.h"
#include "types/NiTransformController.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a553a0[];
MADE_BY(NiSingleInterpController, 0x50, 140f63110);
namespace made {
namespace {
struct NiTransformController : NiSingleInterpController {
    __forceinline NiTransformController() { vtable = NiTransformController_vftable; }
};
}
}  // namespace made
extern "C" int DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a553a0[];
// 140cde250

// sub_140f69fb0  name: NiTransformController::Create  // src: GUESS (confidence: medium) (allocates 0x50 bytes, constructs, sets vtable)
// Makes one NiTransformController.
// static
NiTransformController* NiTransformController::Create() {
    SKD_FN(140f69fb0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiTransformController*)new made::NiTransformController;
}
