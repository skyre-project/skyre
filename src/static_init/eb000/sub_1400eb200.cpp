// name: InitGlobalVec4FromConstant  // src: GUESS (confidence: low) (CRT$XCU initialiser copying a 16-byte constant into a global; no class or caller context)
// sub_1400eb200 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_141a09ed0[];
extern "C" char DAT_1433376e0[];

extern "C" unsigned long long sub_1400eb200() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)DAT_141a09ed0;
    *(X16*)g_bhkCharacterController_Move_vector = xmm0;
    return rax;
}
