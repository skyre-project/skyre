// name: BSGraphics::Renderer::ApplyDefaultRenderState  // src: GUESS (confidence: low) (calls SetRenderTarget on slot 0, then sets dirty flag bits 0x80/0x20 in a state word and returns it)
// Calls sub_1410155b0 once, then conditionally sets bits in the flag word DAT_1420cfc00 and returns it.
#include "global_names.h"  // global names
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" char DAT_143335600[];
extern "C" int DAT_1420cfc00;
extern "C" int DAT_1420cfcb0;
extern "C" int DAT_1420cfc9c;
extern "C" int DAT_1420cfca8;

extern "C" int sub_1415300e0() {
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 3, 1);
    int flags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium) accumulated flag word, written back on each change
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        flags |= 0x80;
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
        flags |= 0x20;
        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_3) {
        flags |= 0x80;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }
    return flags;  // src: GUESS (low)
}
