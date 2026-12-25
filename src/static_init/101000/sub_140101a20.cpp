// name: InitStaticFloatDefaults  // src: GUESS (confidence: low) (copies nine float constants from rdata into a contiguous block of globals at startup)
// sub_140101a20 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420d6f28[];
extern "C" char DAT_1420d6f2c[];
extern "C" char DAT_1420d6f3c[];
extern "C" char DAT_1420d6f40[];
extern "C" char DAT_1420d6f44[];
extern "C" char DAT_1420d6f48[];
extern "C" char DAT_1420d6f4c[];
extern "C" char DAT_1420d6f50[];
extern "C" char DAT_1420d6f54[];
extern "C" char DAT_1420d70e0[];
extern "C" char DAT_1420d7140[];
extern "C" char DAT_1420d7158[];
extern "C" char DAT_1420d7170[];
extern "C" char DAT_1420d7188[];
extern "C" char DAT_1420d71a0[];
extern "C" char DAT_1420d71b8[];
extern "C" char DAT_1420d71d0[];
extern "C" char DAT_1420d71e8[];

extern "C" unsigned long long sub_140101a20() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingIntensity_Display;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingCustomColorContribution_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_13 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingDensityContribution_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_18 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingWindSpeedScale_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_14 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingDensityScale_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_20 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingPhaseContribution_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_19 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingWindFallingSpeed_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_22 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fVolumetricLightingRangeFactor_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_21 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)fVolumetricLightingPhaseScattering_Display;
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_24 = xmm0.f[0];
    *(float*)g_FunctionSetVolumetricLightingParameters_Execute_float_23 = xmm1.f[0];
    return rax;
}
