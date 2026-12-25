// name: ValidateStaticSettings  // src: GUESS (confidence: low) (clamps and defaults several static Setting values at startup; owner class and retail name unclear)
// sub_140017330: settings sanitiser (static init). Builds a 3-bit mask from three bool settings
// (value at +8 of each Setting), defaulting to 4 when none is set; clamps two enum settings to < 3
// (fallbacks 1 and 2) and replaces two zero float settings with 1.0f. Returns the second clamped value
// (eax on exit, as retail).
#include "global_names.h"  // global names
extern "C" char DAT_14207add8[];  // Setting, bool value at +8
extern "C" char DAT_14207adf0[];  // Setting, bool value at +8
extern "C" char DAT_14207ae08[];  // Setting, bool value at +8
extern "C" char DAT_1431a5498[];
extern "C" char DAT_14207ad20[];
extern "C" char DAT_14207ad38[];
extern "C" char DAT_14207adb0[];
extern "C" char DAT_14207adc8[];

extern "C" unsigned sub_140017330() {
    unsigned char mask = 0;
    if (Setting_bUseConstant_bLightAttenuation[8] == 1) mask = 1;
    if (Setting_bUseLinear_bLightAttenuation[8] == 1) mask |= 2;
    if (Setting_bUseQuadratic_bLightAttenuation[8] == 1) mask |= 4;
    if (!mask) mask = 4;
    *(unsigned char*)g_TESObjectLIGH_GenDynamic_flag = mask;

    // first enum setting, clamped to < 3 with fallback 1
    unsigned firstEnum = *(unsigned*)uLinearMethod_bLightAttenuation;  // src: GUESS (low)
    if (firstEnum >= 3) firstEnum = 1;
    *(unsigned*)uLinearMethod_bLightAttenuation = firstEnum;

    // second enum setting, clamped to < 3 with fallback 2; returned on exit
    unsigned secondEnum = *(unsigned*)uQuadraticMethod_bLightAttenuation;  // src: GUESS (low)
    if (secondEnum >= 3) secondEnum = 2;
    *(unsigned*)uQuadraticMethod_bLightAttenuation = secondEnum;

    if (*(float*)fLinearRadiusMult_bLightAttenuation == 0.0f) *(unsigned*)fLinearRadiusMult_bLightAttenuation = 0x3F800000;
    if (*(float*)fQuadraticRadiusMult_bLightAttenuation == 0.0f) *(unsigned*)fQuadraticRadiusMult_bLightAttenuation = 0x3F800000;
    return secondEnum;  // src: GUESS (low)
}
