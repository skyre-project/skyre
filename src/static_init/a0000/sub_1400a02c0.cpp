// name: InitStaticFloatProduct  // src: GUESS (confidence: low) (CRT XCU initialiser; loads two float globals, multiplies, stores result in another global)
// sub_1400a02c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_14180a208[];
extern "C" char DAT_1418215d4[];
extern "C" char DAT_143242648[];

extern "C" unsigned long long sub_1400a02c0() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)CELL_WIDTH_FLOAT;
    xmm0.f[0] = xmm0.f[0] * *(float*)kFloat_0p0625;
    *(float*)SeenData_fPosSize = xmm0.f[0];
    return rax;
}
