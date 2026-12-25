// name: InitStaticFloatDefaults  // src: GUESS (confidence: low) (XCU initializer copying three float constants into globals, no class or caller context)
// sub_14001c120 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1431df590[];
extern "C" char DAT_1431df594[];
extern "C" char DAT_1431df598[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

extern "C" unsigned long long sub_14001c120() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)NiPoint3_ZERO;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)g_HighProcessData_ctor_float;
    *(float*)g_BGSCameraShot_float_7 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)g_HighProcessData_ctor_float_2;
    *(float*)g_BGSCameraShot_float_9 = xmm0.f[0];
    *(float*)g_BGSCameraShot_float_8 = xmm1.f[0];
    return rax;
}
