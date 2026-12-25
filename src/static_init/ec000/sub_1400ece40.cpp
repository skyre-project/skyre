// name: StaticInit_HavokScaleCopy_1433378e4  // src: GUESS (confidence: medium) (copies the float at 1420c288c to a global used wherever a Havok phantom or shape is made)
// sub_1400ece40 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420c288c[];
extern "C" char DAT_1433378e4[];

extern "C" unsigned long long sub_1400ece40() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)hkConvexShapeDefaultRadius;
    *(float*)g_bhkConvexVerticesShape_Create_af070_float = xmm0.f[0];
    return rax;
}
