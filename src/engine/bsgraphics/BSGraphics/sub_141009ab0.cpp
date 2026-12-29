// name: BSGraphics::Renderer::SetMinandMaxViewportDepth  // src: COMMUNITY (CrashLogger; the code agrees: copies two depth floats into cache, sets viewport dirty bit 2)
// Updates cached 2D float state at 0x1420cfc80 from 0x1420d01c0 and sets dirty bit 0x2 on change.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint32_t DAT_1420cfc00;
extern "C" float DAT_1420cfc80;
extern "C" float DAT_1420cfc84;
extern "C" float DAT_1420d01c0[2];

extern "C" void sub_141009ab0() {
    float x = g_BSGraphics_UpdateCachedFloat2_float_3[0];
    float y = g_BSGraphics_UpdateCachedFloat2_float_3[1];
    if (g_BSGraphics_UpdateCachedFloat2_float != x || g_BSGraphics_UpdateCachedFloat2_float_2 != y) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 2u;
        g_BSGraphics_UpdateCachedFloat2_float = x;
        g_BSGraphics_UpdateCachedFloat2_float_2 = y;
    }
}
