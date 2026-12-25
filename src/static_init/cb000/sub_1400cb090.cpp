// name: InitStaticGlobalCopies  // src: GUESS (confidence: low) (XCU initialiser copying constant qwords between data globals, no callers, no named context)
// sub_1400cb090 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420bcfb0[];
extern "C" char DAT_1420bcfb8[];
extern "C" char DAT_1420bd098[];
extern "C" char DAT_1420bd0c0[];
extern "C" char DAT_1420bd110[];

extern "C" unsigned long long sub_1400cb090() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420bcfb8;
    *(unsigned long long*)DAT_1420bd098 = rax;
    *(unsigned long long*)DAT_1420bd0c0 = rax;
    rax = *(unsigned long long*)DAT_1420bcfb0;
    *(unsigned long long*)DAT_1420bd110 = rax;
    return rax;
}
