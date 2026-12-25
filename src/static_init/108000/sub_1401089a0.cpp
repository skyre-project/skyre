// name: InitGlobalConstantVec4  // src: GUESS (confidence: low) (XCU initialiser copies one 16-byte global into another; no caller or name context)
// sub_1401089a0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420ceee0[];
extern "C" char DAT_143486968[];

extern "C" unsigned long long sub_1401089a0() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)g_BSShaderAccumulator_SelectActiveLights_vector;
    *(X16*)g_ImageSpaceEffectWaterDisplacement_Render_float_5 = xmm0;
    return rax;
}
