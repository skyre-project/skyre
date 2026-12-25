// name: InitStaticCopyGlobalToTwo  // src: GUESS (confidence: low) (CRT XCU initialiser that copies one 64-bit global into two others; no class context)
// sub_1400e38c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420c8638[];
extern "C" char DAT_1420c86c8[];
extern "C" char DAT_1420c86f0[];

extern "C" unsigned long long sub_1400e38c0() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420c8638;
    *(unsigned long long*)DAT_1420c86c8 = rax;
    *(unsigned long long*)DAT_1420c86f0 = rax;
    return rax;
}
