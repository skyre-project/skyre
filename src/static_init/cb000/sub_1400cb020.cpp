// name: InitStaticSIMDConstants  // src: GUESS (confidence: low) (CRT$XCU initialiser copying three 16-byte constants into globals; no callers or names to pin it down)
// sub_1400cb020 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420bcf60[];
extern "C" char DAT_1420bcf70[];
extern "C" char DAT_1420bcf80[];
extern "C" char DAT_14325a8b0[];
extern "C" char DAT_14325a8c0[];
extern "C" char DAT_14325a8d0[];

extern "C" unsigned long long sub_1400cb020() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = *(X16*)DAT_1420bcf60;
    xmm1 = *(X16*)DAT_1420bcf70;
    *(X16*)DAT_14325a8b0 = xmm0;
    xmm0 = *(X16*)DAT_1420bcf80;
    *(X16*)DAT_14325a8d0 = xmm0;
    *(X16*)DAT_14325a8c0 = xmm1;
    return rax;
}
