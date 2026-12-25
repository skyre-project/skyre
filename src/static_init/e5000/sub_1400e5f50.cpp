// name: StaticInit_CopyGlobalVec16  // src: GUESS (confidence: low) (XCU initializer copies 16 bytes between two globals, no other logic)
// sub_1400e5f50 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420cf010[];
extern "C" char DAT_14331ed00[];

extern "C" unsigned long long sub_1400e5f50() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)NiQuaternion_IDENTITY;
    *(X16*)g_NiRotKey_GenInterpDefault_vector = xmm0;
    return rax;
}
