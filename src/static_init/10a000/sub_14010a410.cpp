// name: InitGlobalDoubleFromDefault  // src: GUESS (confidence: low) (XCU initialiser copies one double from DAT_14331c658 into DAT_1436991a8; no callers or named context)
// sub_14010a410 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14331c658[];
extern "C" char DAT_1436991a8[];

extern "C" unsigned long long sub_14010a410() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.d[0] = *(double*)NiPoint2_ZERO;
    *(double*)g_BSImagespaceShaderWaterFlow_float_9 = xmm0.d[0];
    return rax;
}
