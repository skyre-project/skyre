// NiPSysInitialRotAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleVarCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotAngleVarCtlr.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiPSysInitialRotAngleVarCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a65218[];
// 140cde250
// sub_140fb22e0  name: NiPSysInitialRotAngleVarCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte ctlr, runs ctor, sets vftable)
// Allocates a 0x60-byte NiPSysInitialRotAngleVarCtlr via MM, runs its ctor, sets vftable; TLS tag 0x768 scoped to 0x42.
// static
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::Create() {
    SKD_FN(140fb22e0);
    AutoMemContext tag(MC_GB_PARTICLES);  // src: GUESS (low) RAII guard restoring the TLS tag on exit
    NiPSysInitialRotAngleVarCtlr* alloc = (NiPSysInitialRotAngleVarCtlr*)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium)
    NiPSysInitialRotAngleVarCtlr* result = alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->Construct();
        *(void**)result = NiPSysInitialRotAngleVarCtlr_vftable;  // set vftable
    } else {
        result = nullptr;
    }
    return result;
}
