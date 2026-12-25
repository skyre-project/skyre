// BSGraphics__RenderTargetManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__RenderTargetManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGraphics__RenderTargetManager.cpp.
#include "types/BSGraphics__RenderTargetManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_141015730: calls sub_1410155b0(a1,0,a2,a3,a4), then resets 7 dword slots at 0x1420cfc4c (stride 4), returns end pointer.
// Opaque_1410155b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410155b0_unused;
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);
extern "C" char DAT_1420cfc4c[];
extern "C" char DAT_1420cfc40[];
extern "C" char DAT_1420cfc00[];

// sub_141015730  name: BSGraphics::RenderTargetManager::SetCurrentRenderTarget  // src: FO4_PDB (?SetCurrentRenderTarget@RenderTargetManager@BSGraphics@@QEAAXHHW4SetRenderTargetMode@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 7.5)
unsigned* BSGraphics__RenderTargetManager::SetCurrentRenderTarget(int value /* src: GUESS (low) */, int mode /* src: GUESS (low) */, char flush /* src: GUESS (medium) */) {
    SKD_FN(141015730);
    Opaque_1410155b0_unused* renderer /* src: GUESS (low) */ = (Opaque_1410155b0_unused*)this;
    BSGraphics_Renderer_SetRenderTarget(renderer, 0, value, mode, flush);
    unsigned* const targets = (unsigned*)g_BSGraphics_RenderTargetManager_SetCurrentRenderTarget_data - 12;  // the render targets that are set
    unsigned* const modes = (unsigned*)g_BSGraphics_RenderTargetManager_SetCurrentRenderTarget_data;
    const unsigned kNone = 0xFFFFFFFFu, kUnchangedMode = 3;
    // Takes the other seven out. (A pointer that walks along made our compiler drop the last write.)
    for (unsigned i = 0; i < 7; ++i) {
        if (targets[i] == kNone && modes[i] == kUnchangedMode) continue;
        targets[i] = kNone;
        *(unsigned*)g_BSGraphics_Renderer_SetRenderTarget_index = kNone;
        modes[i] = kUnchangedMode;
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
    }
    return modes + 7;
}
