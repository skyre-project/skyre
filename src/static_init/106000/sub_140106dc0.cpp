// name: StaticInit_CopyFloatGlobal  // src: GUESS (confidence: low) (XCU initialiser; copies one float from a constant address to a global, no class context)
// sub_140106dc0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420d8d30[];
extern "C" char DAT_143436414[];

extern "C" unsigned long long sub_140106dc0() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fLightingOutputColourClampPostSpec_General;
    *(float*)g_BSLightingShader_float_3 = xmm0.f[0];
    return rax;
}
