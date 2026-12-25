// name: StaticInit_CopyGlobalPointers  // src: GUESS (confidence: low) (XCU initialiser copying 8-byte globals into other global slots, no callers, no named context)
// sub_1400840b0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420b19a8[];
extern "C" char DAT_1420b19c0[];
extern "C" char DAT_1420b19d8[];
extern "C" char DAT_1420b19f0[];
extern "C" char DAT_1431ec8e8[];
extern "C" char DAT_1431ec8f0[];
extern "C" char DAT_1431ec8f8[];

extern "C" unsigned long long sub_1400840b0() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1431ec8e8;
    *(unsigned long long*)DAT_1420b19a8 = rax;
    rax = *(unsigned long long*)DAT_1431ec8f0;
    *(unsigned long long*)DAT_1420b19c0 = rax;
    *(unsigned long long*)DAT_1420b19d8 = rax;
    rax = *(unsigned long long*)DAT_1431ec8f8;
    *(unsigned long long*)DAT_1420b19f0 = rax;
    return rax;
}
