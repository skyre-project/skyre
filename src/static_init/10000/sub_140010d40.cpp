// name: StaticInit_CopyGlobalVec4  // src: GUESS (confidence: low) (CRT$XCU initialiser; copies 16 bytes between two globals, returns zero)
// sub_140010d40 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420ceed0[];
extern "C" char DAT_1421a3ea8[];

extern "C" unsigned long long sub_140010d40() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)NiColorA_WHITE;
    *(X16*)DAT_1421a3ea8 = xmm0;
    return rax;
}
