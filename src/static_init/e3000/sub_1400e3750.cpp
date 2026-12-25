// name: StaticInit_CopyGlobalPointers  // src: GUESS (confidence: low) (XCU initialiser copying two 8-byte globals into three other global slots; no owning class visible)
// sub_1400e3750 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420c8610[];
extern "C" char DAT_1420c8618[];
extern "C" char DAT_1420c8808[];
extern "C" char DAT_1420c8830[];
extern "C" char DAT_1420c8880[];

extern "C" unsigned long long sub_1400e3750() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420c8610;
    *(unsigned long long*)DAT_1420c8808 = rax;
    *(unsigned long long*)DAT_1420c8830 = rax;
    rax = *(unsigned long long*)DAT_1420c8618;
    *(unsigned long long*)DAT_1420c8880 = rax;
    return rax;
}
