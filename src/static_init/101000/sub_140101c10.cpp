// name: InitDefaultUInt32Globals  // src: GUESS (confidence: low) (CRT .XCU initialiser copying nine 32-bit values from constant slots into runtime globals, no class c)
// sub_140101c10 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420d6f60[];
extern "C" char DAT_1420d6f78[];
extern "C" char DAT_1420d6f90[];
extern "C" char DAT_1420d6fc0[];
extern "C" char DAT_1420d6fd8[];
extern "C" char DAT_1420d6ff0[];
extern "C" char DAT_1420d7020[];
extern "C" char DAT_1420d7038[];
extern "C" char DAT_1420d7050[];
extern "C" char DAT_143435f50[];
extern "C" char DAT_143435f54[];
extern "C" char DAT_143435f58[];
extern "C" char DAT_143435f5c[];
extern "C" char DAT_143435f60[];
extern "C" char DAT_143435f64[];
extern "C" char DAT_143435f68[];
extern "C" char DAT_143435f6c[];
extern "C" char DAT_143435f70[];

extern "C" unsigned long long sub_140101c10() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureWidthLow_Display);
    *(unsigned int*)g_BSVolumetricLightingEffect_Initialize_double = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureHeightLow_Display);
    *(unsigned int*)DAT_143435f54 = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureDepthLow_Display);
    *(unsigned int*)g_BSVolumetricLightingEffect_Initialize_int = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureWidthMedium_Display);
    *(unsigned int*)g_BSVolumetricLightingEffect_Initialize_double_2 = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureHeightMedium_Display);
    *(unsigned int*)DAT_143435f60 = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureDepthMedium_Display);
    *(unsigned int*)g_BSVolumetricLightingEffect_Initialize_int_2 = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureWidthHigh_Display);
    *(unsigned int*)g_BSVolumetricLightingEffect_Initialize_double_3 = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureHeightHigh_Display);
    *(unsigned int*)DAT_143435f6c = (unsigned int)rax;
    rax = (unsigned int)(*(unsigned int*)iVolumetricLightingTextureDepthHigh_Display);
    *(unsigned int*)g_BSVolumetricLightingEffect_Initialize_int_3 = (unsigned int)rax;
    return rax;
}
