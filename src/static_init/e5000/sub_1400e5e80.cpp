// name: StaticInit_CopyVec4ToGlobal  // src: GUESS (confidence: low) (XCU initialiser copies a 16-byte constant into a global; no callers or names to confirm the purpose)
// sub_1400e5e80 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420ceee0[];
extern "C" char DAT_14331ece0[];

extern "C" unsigned long long sub_1400e5e80() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)g_BSShaderAccumulator_SelectActiveLights_vector;
    *(X16*)g_NiColorKey_GenInterpDefault_vector = xmm0;
    return rax;
}
