// name: InitFloatGlobalDefaults  // src: GUESS (confidence: low) (static initialiser copying three float constants into global float slots)
// sub_140102c70 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_143436328[];
extern "C" char DAT_14343632c[];
extern "C" char DAT_143436330[];

extern "C" unsigned long long sub_140102c70() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)NiPoint3_ZERO;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)g_HighProcessData_ctor_float;
    *(float*)g_BSGraphics_UpdateCameraState_float_8 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)g_HighProcessData_ctor_float_2;
    *(float*)g_BSGraphics_UpdateCameraState_float_10 = xmm0.f[0];
    *(float*)g_BSGraphics_UpdateCameraState_float_9 = xmm1.f[0];
    return rax;
}
