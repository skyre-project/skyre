// name: BSGraphics_IssueStateWrappedCommand  // src: GUESS (confidence: low) (gated on self+0x20, toggles renderer state 4/1/3 around one sub_1414ee060 call, returns value)
// sub_141543550: if a1->[+0x20] is clear return a2; else flag-update around sub_1414ee060(qword_1433D40A0, 0x22, byte_1434363AC+0x2E, a3, 0) and return a3.
#include "global_names.h"  // global names
extern "C" void ImageSpaceManager_RenderEffect_ee060(void*, unsigned, unsigned, unsigned, void*);  // 1414ee060
extern "C" unsigned int DAT_1420cfca8;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfcbc;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" unsigned char DAT_1434363ac;
struct ImageSpaceManager;
extern "C" ImageSpaceManager* DAT_1433d40a0;

extern "C" unsigned sub_141543550(char* self /* src: GUESS (medium) */, unsigned fallback /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */) {
    unsigned flagsBefore;  // src: GUESS (medium)
    unsigned flagsAfter;  // src: GUESS (medium)
    if (!self[0x20])
        return fallback;  // src: GUESS (low)
    // Switch renderer state to 4 before the call, saving the pending flag bit.
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != 4) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 4;
    }
    flagsBefore = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_5) {
        flagsBefore = g_BSGraphics_Renderer_Init_07b70_int | 1;
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        g_BSGraphics_Renderer_Init_07b70_int |= 1u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
        g_BSGraphics_Renderer_Init_07b70_int = flagsBefore | 1;
    }
    ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, 0x22u, (unsigned)g_ImageSpaceEffectComposite_ctor_flag + 0x2Eu, value, nullptr);  // src: GUESS (low)
    // Restore the state around the wrapped command, then clear state 4 if it was set.
    flagsAfter = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_5) {
        flagsAfter = g_BSGraphics_Renderer_Init_07b70_int | 1;
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        g_BSGraphics_Renderer_Init_07b70_int |= 1u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 3) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = flagsAfter | 1;
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_3) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
    }
    return value;  // src: GUESS (low)
}
