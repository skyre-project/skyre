// name: GetAspectRatioAdjustedValue  // src: GUESS (confidence: medium) (divides two screen-size globals, compares to threshold, returns one of two float constants)
// sub_1411703b0: returns aspect-dependent float setting (widescreen vs 4:3)
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" float DAT_141974188;
extern "C" float DAT_1420d2f78;
extern "C" float DAT_1420d2fa8;

extern "C" float sub_1411703b0() {
    if ((float)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)g_BSGraphics_Renderer_Init_07b70_int_34 > kFloat_1p333333)
        return fSafeZoneXWide_Interface;
    return fSafeZoneX_Interface;
}
