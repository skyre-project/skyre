// name: InitFloatGlobalsFromDefaults  // src: GUESS (confidence: low) (static initialiser copying nine floats from constant data slots into global float variables)
// sub_140101ac0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420d6ef8[];
extern "C" char DAT_1420d6efc[];
extern "C" char DAT_1420d6f0c[];
extern "C" char DAT_1420d6f10[];
extern "C" char DAT_1420d6f14[];
extern "C" char DAT_1420d6f18[];
extern "C" char DAT_1420d6f1c[];
extern "C" char DAT_1420d6f20[];
extern "C" char DAT_1420d6f24[];
extern "C" char DAT_1420d70e0[];
extern "C" char DAT_1420d7140[];
extern "C" char DAT_1420d7158[];
extern "C" char DAT_1420d7170[];
extern "C" char DAT_1420d7188[];
extern "C" char DAT_1420d71a0[];
extern "C" char DAT_1420d71b8[];
extern "C" char DAT_1420d71d0[];
extern "C" char DAT_1420d71e8[];

extern "C" unsigned long long sub_140101ac0() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingIntensity_Display;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingCustomColorContribution_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingDensityContribution_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_6 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingWindSpeedScale_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_2 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingDensityScale_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_8 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingPhaseContribution_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_7 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingWindFallingSpeed_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_10 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingRangeFactor_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_9 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingPhaseScattering_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_12 = xmm0.f[0];
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_11 = xmm1.f[0];
    return rax;
}
