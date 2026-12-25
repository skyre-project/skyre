// name: InitDefaultDoubleAndUintGlobals  // src: GUESS (confidence: low) (copies one double and one uint from constant slots into two globals; no class context)
// sub_1400ffb90 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14331d6f0[];
extern "C" char DAT_14331d6f8[];
extern "C" char DAT_1433d3e70[];
extern "C" char DAT_1433d3e78[];

extern "C" unsigned long long sub_1400ffb90() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.d[0] = *(double*)NiColor_BLACK;
    rax = (unsigned int)(*(unsigned int*)g_TESObjectLIGH_GenDynamic_float);
    *(double*)g_Sky_float_2 = xmm0.d[0];
    *(unsigned int*)g_Sky_float_3 = (unsigned int)rax;
    return rax;
}
