// name: InitStaticFloatDefaults  // src: GUESS (confidence: low) (copies three float constants from fixed addresses into globals in a .CRT$XCU initialiser)
// sub_140106c10 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1434363c0[];
extern "C" char DAT_1434363c4[];
extern "C" char DAT_1434363c8[];

extern "C" unsigned long long sub_140106c10() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)NiPoint3_ZERO;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)g_HighProcessData_ctor_float;
    *(float*)g_ComputeWaterReflectionEdgePoints_float = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)g_HighProcessData_ctor_float_2;
    *(float*)g_ComputeWaterReflectionEdgePoints_float_3 = xmm0.f[0];
    *(float*)g_ComputeWaterReflectionEdgePoints_float_2 = xmm1.f[0];
    return rax;
}
