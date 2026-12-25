// name: InitScaledGlobalFloat  // src: GUESS (confidence: low) (static initialiser loads two floats, multiplies them, stores the product in a global)
// sub_14008bd30 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1418215d4[];
extern "C" char DAT_1418e3c08[];
extern "C" char DAT_143203f98[];

extern "C" unsigned long long sub_14008bd30() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)CELL_WIDTH_FLOAT;
    xmm0.f[0] = xmm0.f[0] * *(float*)DAT_1418e3c08;
    *(float*)DAT_143203f98 = xmm0.f[0];
    return rax;
}
