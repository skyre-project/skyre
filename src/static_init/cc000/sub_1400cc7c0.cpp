// name: InitSimdConstantTable  // src: GUESS (confidence: low) (static initialiser copying four 16-byte constants into globals; no class or callers identify it)
// sub_1400cc7c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420be100[];
extern "C" char DAT_1420be110[];
extern "C" char DAT_1420be120[];
extern "C" char DAT_1420be130[];
extern "C" char DAT_14325bac0[];
extern "C" char DAT_14325bad0[];
extern "C" char DAT_14325bae0[];
extern "C" char DAT_14325baf0[];

extern "C" unsigned long long sub_1400cc7c0() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = *(X16*)DAT_1420be100;
    xmm1 = *(X16*)DAT_1420be110;
    *(X16*)hkMatrix4Identity = xmm0;
    xmm0 = *(X16*)DAT_1420be120;
    *(X16*)DAT_14325bad0 = xmm1;
    xmm1 = *(X16*)DAT_1420be130;
    *(X16*)DAT_14325bae0 = xmm0;
    *(X16*)DAT_14325baf0 = xmm1;
    return rax;
}
