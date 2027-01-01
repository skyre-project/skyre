// NiFloatExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatExtraDataController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatExtraDataController.cpp.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiFloatExtraDataController.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a550c0[];
MADE_BY(NiExtraDataController, 0x60, 140f97260);
namespace made {
namespace {
struct NiFloatExtraDataController : NiExtraDataController {
    __forceinline NiFloatExtraDataController() { vtable = NiFloatExtraDataController_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a550c0[];
// module TLS +0x768

// sub_140f69440  name: NiFloatExtraDataController::CreateClone  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, sets vtable, returns pointer or null)
// Makes one NiFloatExtraDataController.
// static
void* NiFloatExtraDataController::CreateClone_140f69440() {
    SKD_FN(140f69440);
    AutoMemContext context(MC_GB_ANIMATION);
    return new made::NiFloatExtraDataController;
}
