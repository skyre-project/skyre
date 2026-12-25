// name: StaticInit_WaterFlowConstant_1436991a0  // src: GUESS (confidence: medium) (copies two floats from 14331c658 (NiPoint2 zero) to a global used by BSImagespaceShaderWaterFlow::InitShaderConstants)
// sub_14010a3d0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14331c658[];
extern "C" char DAT_1436991a0[];

extern "C" unsigned long long sub_14010a3d0() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.d[0] = *(double*)NiPoint2_ZERO;
    *(double*)g_BSImagespaceShaderWaterFlow_float_8 = xmm0.d[0];
    return rax;
}
