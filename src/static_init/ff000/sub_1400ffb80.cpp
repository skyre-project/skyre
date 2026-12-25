// name: StaticInit_CopyConstant16ToGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser; copies a 16-byte global into another global, no other logic)
// sub_1400ffb80 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420ceee0[];
extern "C" char DAT_1433d3e98[];

extern "C" unsigned long long sub_1400ffb80() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)g_BSShaderAccumulator_SelectActiveLights_vector;
    *(X16*)DAT_1433d3e98 = xmm0;
    return rax;
}
