// name: InitGlobalFloatDefault  // src: GUESS (confidence: low) (XCU initialiser copies one float global to another; no class or callers identify the owner)
// sub_140106da0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420d8d00[];
extern "C" char DAT_14343640c[];

extern "C" unsigned long long sub_140106da0() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fLightingOutputColourClampPostLit_General;
    *(float*)g_BSLightingShader_float = xmm0.f[0];
    return rax;
}
