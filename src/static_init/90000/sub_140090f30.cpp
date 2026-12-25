// name: InitScaledFloatGlobal  // src: GUESS (confidence: low) (XCU initialiser loads two float globals, multiplies them, stores the product in another global)
// sub_140090f30 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1418121c8[];
extern "C" char DAT_1420b3ea0[];
extern "C" char DAT_1432048c8[];

extern "C" unsigned long long sub_140090f30() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420b3ea0;
    xmm0.f[0] = xmm0.f[0] * *(float*)kFloat_0p01745329;
    *(float*)g_DragonCameraState_UpdateRotation_float = xmm0.f[0];
    return rax;
}
