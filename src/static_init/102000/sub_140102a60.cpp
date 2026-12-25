// name: StaticInit_CopyDwordGlobal  // src: GUESS (confidence: low) (CRT XCU initialiser that copies one 32-bit global into another; no callers or type info)
// sub_140102a60 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420d72f8[];
extern "C" char DAT_143436268[];

extern "C" unsigned long long sub_140102a60() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)DAT_1420d72f8);
    *(unsigned int*)g_BSCullingProcess_GatherRenderableRoots_index = (unsigned int)rax;
    return rax;
}
