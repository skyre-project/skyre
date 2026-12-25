// name: StaticInit_ComputeRatioGlobal  // src: GUESS (confidence: low) (CRT XCU initialiser; divides one float global by another and stores the result in a third)
// sub_140024960 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14209e7b0[];
extern "C" char DAT_1431e0d90[];

extern "C" unsigned long long sub_140024960() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)kFloat_1_copy10;
    xmm0.f[0] = xmm0.f[0] / *(float*)DAT_14209e7b0;
    *(float*)DAT_1431e0d90 = xmm0.f[0];
    return rax;
}
