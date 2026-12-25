// name: StaticInit_CopyXmmConstant  // src: GUESS (confidence: low) (CRT$XCU initialiser; copies 16 bytes from one global to another, no other logic)
// sub_1400a0e00 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14191c7e0[];
extern "C" char DAT_143242790[];

extern "C" unsigned long long sub_1400a0e00() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)DAT_14191c7e0;
    *(X16*)g_Actor_KillImpl_vector = xmm0;
    return rax;
}
