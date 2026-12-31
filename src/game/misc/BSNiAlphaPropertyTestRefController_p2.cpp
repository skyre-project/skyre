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
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b4db20[];
// sub_14157cbe0  name: BSNiAlphaPropertyTestRefController::Create  // src: GUESS (confidence: medium) (allocates 0x50 bytes, runs base constructor, installs vtable, returns object or null)
// Allocates and constructs a BSNiAlphaPropertyTestRefController under a TLS scope tag; returns it or null.
// static
BSNiAlphaPropertyTestRefController* BSNiAlphaPropertyTestRefController::Create() {
    SKD_FN(14157cbe0);
    AutoMemContext tag(MC_GB_SYSTEM);  // src: GUESS (medium) RAII guard that sets the scope tag for this call
    NiFloatInterpController* obj = (NiFloatInterpController*)MemoryManager::Instance().Allocate(0x50, 0, 0);  // src: GUESS (medium) allocated object before construction
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        *(void**)obj = BSNiAlphaPropertyTestRefController_vftable;  // installs the object's vtable pointer
        return (BSNiAlphaPropertyTestRefController*)obj;  // src: GUESS (low)
    }
    return nullptr;
}
