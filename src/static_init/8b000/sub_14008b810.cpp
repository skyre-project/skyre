// name: InitFloatGlobalFromDefault  // src: GUESS (confidence: low) (XCU initialiser; copies one float global into another, returns zero, no callers)
// sub_14008b810 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1418215d4[];
extern "C" char DAT_143203594[];

extern "C" unsigned long long sub_14008b810() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)CELL_WIDTH_FLOAT;
    *(float*)BGSTerrainNode_fCellWidth = xmm0.f[0];
    return rax;
}
