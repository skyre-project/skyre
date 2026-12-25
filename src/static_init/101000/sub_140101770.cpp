// name: InitStaticVector4Constant  // src: GUESS (confidence: low) (static initialiser copies one 16-byte global into another, no class context)
// sub_140101770 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420ceed0[];
extern "C" char DAT_143435bd8[];

extern "C" unsigned long long sub_140101770() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)NiColorA_WHITE;
    *(X16*)g_TESWaterSystem_UpdateWaterSystem_float_3 = xmm0;
    return rax;
}
