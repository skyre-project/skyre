// name: InitStaticVec4Default  // src: GUESS (confidence: low) (static initialiser copying a 16-byte constant into a global, no callers or callees named)
// sub_1400de310 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14191c7e0[];
extern "C" char DAT_14326fb60[];

extern "C" unsigned long long sub_1400de310() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)DAT_14191c7e0;
    *(X16*)g_BShkbAnimationGraph_SetMotionType_vector = xmm0;
    return rax;
}
