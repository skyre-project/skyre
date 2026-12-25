// name: InitGlobalPointersFromDefaults  // src: GUESS (confidence: low) (CRT$XCU initialiser copying three 8-byte globals into three other globals, no class context)
// sub_1400cc8a0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420be1b8[];
extern "C" char DAT_1420be1c0[];
extern "C" char DAT_1420be210[];
extern "C" char DAT_1420c1f90[];
extern "C" char DAT_1420c1fb8[];
extern "C" char DAT_1420c1fe0[];

extern "C" unsigned long long sub_1400cc8a0() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420be1c0;
    *(unsigned long long*)DAT_1420c1f90 = rax;
    rax = *(unsigned long long*)DAT_1420be1b8;
    *(unsigned long long*)DAT_1420c1fb8 = rax;
    rax = *(unsigned long long*)DAT_1420be210;
    *(unsigned long long*)DAT_1420c1fe0 = rax;
    return rax;
}
