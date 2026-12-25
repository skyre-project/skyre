// name: StaticInit_CopyConstant16  // src: GUESS (confidence: low) (XCU initialiser copies 16 bytes from one global to another via xmm0)
// sub_1400eb0f0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_141865ba0[];
extern "C" char DAT_143337700[];

extern "C" unsigned long long sub_1400eb0f0() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)kVec4_0_0_1_0;
    *(X16*)bhkCharacterController_UpVecSC = xmm0;
    return rax;
}
