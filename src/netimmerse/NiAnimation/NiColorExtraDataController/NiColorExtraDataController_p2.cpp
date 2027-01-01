// NiColorExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorExtraDataController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiColorExtraDataController.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include <intrin.h>
#include "types/NiColorExtraDataController.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a58d60[];
MADE_BY(NiExtraDataController, 0x60, 140f97260);
namespace made {
namespace {
struct NiColorExtraDataController : NiExtraDataController {
    __forceinline NiColorExtraDataController() { vtable = NiColorExtraDataController_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a58d60[];
// sub_140f7c3d0  name: NiColorExtraDataController::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs base init, sets vtable, returns new object)
// Makes one NiColorExtraDataController.
// static
NiColorExtraDataController* NiColorExtraDataController::Create_140f7c3d0() {
    SKD_FN(140f7c3d0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiColorExtraDataController*)new made::NiColorExtraDataController;
}
