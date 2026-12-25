// name: CopyGlobalDwordInit  // src: GUESS (confidence: low) (CRT$XCU initialiser that copies one 32-bit global into another; no callers or class context)
// sub_1400b7870 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14325668c[];

extern "C" unsigned long long sub_1400b7870() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)GiftMenu_hDestRef = (unsigned int)rax;
    return rax;
}
