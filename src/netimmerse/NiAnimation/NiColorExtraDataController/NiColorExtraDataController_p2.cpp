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
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a58d60[];
// sub_140f7c3d0  name: NiColorExtraDataController::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs base init, sets vtable, returns new object)
// sub_140f7c3d0: TLS-tagged MM allocation of 0x60-byte NiColorExtraDataController with vtable init.
// static
NiColorExtraDataController* NiColorExtraDataController::Create_140f7c3d0() {
    SKD_FN(140f7c3d0);
    AutoMemContext tagGuard(MC_GB_ANIMATION);  // src: GUESS (low)
    // MemoryManager::GetThreadScrapHeap allocation of the 0x60-byte controller
    NiColorExtraDataController* ctl = (NiColorExtraDataController*)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium)
    if (ctl) {
        ctl->CControlRectTracker();  // src: GUESS (low)
        (*(const NiColorExtraDataController_vtbl**)(ctl)) = (const NiColorExtraDataController_vtbl*)NiColorExtraDataController_vftable;
        return ctl;  // src: GUESS (low)
    }
    return nullptr;
}
