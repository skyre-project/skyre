// name: GetAspectRatioAdjustedValue  // src: GUESS (confidence: medium) (divides screen width by height, compares against 4:3, returns one of two float constants)
// Selects a float setting based on whether the screen aspect ratio exceeds 4:3 (1.3333334f).
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" float DAT_1420d2f90;
extern "C" float DAT_1420d2fc0;

extern "C" float sub_141170400() {
    if ((float)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)g_BSGraphics_Renderer_Init_07b70_int_34 > 1.3333334f)
        return fSafeZoneYWide_Interface;
    return fSafeZoneY_Interface;
}
