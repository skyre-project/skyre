// BSNiAlphaPropertyTestRefController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNiAlphaPropertyTestRefController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSNiAlphaPropertyTestRefController.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiFloatInterpController.h"
#include "types/BSNiAlphaPropertyTestRefController.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141b4db20[];
MADE_BY(NiFloatInterpController, 0x50, 140f980c0);
namespace made {
namespace {
struct BSNiAlphaPropertyTestRefController : NiFloatInterpController {
    __forceinline BSNiAlphaPropertyTestRefController() { vtable = BSNiAlphaPropertyTestRefController_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b4db20[];
// sub_14157cbe0  name: BSNiAlphaPropertyTestRefController::Create  // src: GUESS (confidence: medium) (allocates 0x50 bytes, runs base constructor, installs vtable, returns object or null)
// Makes one BSNiAlphaPropertyTestRefController.
// static
BSNiAlphaPropertyTestRefController* BSNiAlphaPropertyTestRefController::Create() {
    SKD_FN(14157cbe0);
    AutoMemContext context(MC_GB_SYSTEM);
    return (BSNiAlphaPropertyTestRefController*)new made::BSNiAlphaPropertyTestRefController;
}
