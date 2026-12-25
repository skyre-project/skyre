// name: StaticInit_CopyDword_b4680  // src: GUESS (confidence: low) (CRT$XCU initialiser copying one 32-bit global into another; no class or callers identify it)
// sub_1400b4680 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14325606c[];

extern "C" unsigned long long sub_1400b4680() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)Console_hPickRef = (unsigned int)rax;
    return rax;
}
