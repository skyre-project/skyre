// name: StaticInit_CopyDefaultFloat  // src: GUESS (confidence: low) (static initialiser; loads one float from a constant-data address and stores it to a global; the rest)
// sub_140106d80 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420d8d18[];
extern "C" char DAT_143436410[];

extern "C" unsigned long long sub_140106d80() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)fLightingOutputColourClampPostEnv_General;
    *(float*)g_BSLightingShader_float_2 = xmm0.f[0];
    return rax;
}
