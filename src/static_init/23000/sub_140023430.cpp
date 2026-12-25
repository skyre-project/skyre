// name: InitCopyGlobalVector16  // src: GUESS (confidence: low) (CRT$XCU initialiser; copies a 16-byte global to another global, no other logic)
// sub_140023430 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_141867470[];
extern "C" char DAT_1431e0b50[];

extern "C" unsigned long long sub_140023430() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = *(X16*)DAT_141867470;
    *(X16*)g_LoadedAreaBound_WarpBody_data = xmm0;
    return rax;
}
