// name: FunctionPrintVolumetricLightingParameters_Execute  // src: EXE (script command table entry 1420937b0 "FunctionPrintVolumetricLightingParameters": its execute function)
// sub_14037c9f0: prints current volumetric lighting parameters to the console
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50

extern "C" void* DAT_1431dfb70;
extern "C" char DAT_143435f45;
extern "C" char DAT_1420d7200;
extern "C" float DAT_1420d7218;

extern "C" bool sub_14037c9f0() {
    float intensity = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x00);  // src: GUESS (medium) (printed as Intensity)
    float contribution = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x04);  // src: GUESS (medium) (printed as Contribution)
    float customColorR = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x08);  // src: GUESS (medium) (CustomColor first component)
    float customColorG = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x0C);  // src: GUESS (medium) (CustomColor second component)
    float customColorB = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x10);  // src: GUESS (medium) (CustomColor third component)
    float densityContribution = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x14);  // src: GUESS (medium) (printed as Density contribution)
    float size = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x18);  // src: GUESS (medium) (printed as Size)
    float windSpeed = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x1C);  // src: GUESS (medium) (printed as WindSpeed)
    float fallingSpeed = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x20);  // src: GUESS (medium) (printed as FallingSpeed)
    float phaseContribution = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x24);  // src: GUESS (medium) (printed as Phase contribution)
    float scattering = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x28);  // src: GUESS (medium) (printed as Scattering)
    float rangeFactor = *(float*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x2C);  // src: GUESS (medium) (printed as Range factor)
    int textureQualityX = *(int*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x30);  // src: GUESS (medium) (texture quality, first dimension)
    int textureQualityY = *(int*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x34);  // src: GUESS (medium) (texture quality, second dimension)
    int textureQualityZ = *(int*)((char*)BSGraphics_GetVolumetricLightingDefaults() + 0x38);  // src: GUESS (medium) (texture quality, third dimension)
    char weatherUpdateOn = g_FunctionSetVolumetricLightingParameters_Execute_flag;  // src: GUESS (medium) (printed as Weather update ON/OFF)

    ConsoleLog_PrintLine(g_pConsoleLog, "Printing current volumetric lighting parameters :");
    ConsoleLog_PrintLine(g_pConsoleLog, "     Weather update is %s", weatherUpdateOn ? "ON" : "OFF");
    ConsoleLog_PrintLine(g_pConsoleLog, "     Intensity = %f", intensity);
    ConsoleLog_PrintLine(g_pConsoleLog, "     CustomColor = %f, %f, %f     Contribution = %f", customColorR, customColorG, customColorB, contribution);
    ConsoleLog_PrintLine(g_pConsoleLog, "     Texture quality = (%dx%dx%d)", textureQualityX, textureQualityY, textureQualityZ);
    ConsoleLog_PrintLine(g_pConsoleLog, "     Density contribution = %f    Size = %f   WindSpeed = %f   FallingSpeed = %f", densityContribution, size, windSpeed, fallingSpeed);
    ConsoleLog_PrintLine(g_pConsoleLog, "     Phase contribution = %f      Scattering = %f", phaseContribution, scattering);
    ConsoleLog_PrintLine(g_pConsoleLog, "     Range factor = %f", rangeFactor);
    ConsoleLog_PrintLine(g_pConsoleLog, "     Temporal accumulation is %s with temporal factor = %f", bVolumetricLightingEnableTemporalAccumulation_Display ? "ON" : "OFF", fVolumetricLightingTemporalAccumulationFactor_Display);
    return true;
}
