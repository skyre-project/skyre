// name: InitCopyDwordGlobal  // src: GUESS (confidence: low) (static initialiser that copies one 32-bit global into another and returns it; no caller or callee na)
// sub_140108ab0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420d9008[];
extern "C" char DAT_1434869c0[];

extern "C" unsigned long long sub_140108ab0() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)iShadowMapResolution_Display);
    *(unsigned int*)BSShadowLight_uiPrimaryResolution = (unsigned int)rax;
    return rax;
}
