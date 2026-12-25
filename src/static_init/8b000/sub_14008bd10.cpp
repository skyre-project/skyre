// name: InitScaledGlobalFloat  // src: GUESS (confidence: low) (CRT XCU initialiser; multiplies two float globals and stores the product to another global)
// sub_14008bd10 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_141b5be2c[];
extern "C" char DAT_143203f98[];
extern "C" char DAT_143203f9c[];

extern "C" unsigned long long sub_14008bd10() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_143203f98;
    xmm0.f[0] = xmm0.f[0] * *(float*)kFloat_1p5;
    *(float*)g_BGSAutoWater_GenerateMultibounds_float = xmm0.f[0];
    return rax;
}
