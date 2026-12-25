// name: StaticInit_InitInvalidSentinels  // src: GUESS (confidence: low) (CRT$XCU initialiser; writes 0xFFFFFFFFFFFFFFFF to two globals, a sentinel/invalid-value pattern)
// sub_14001fd80 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_14209ca1c[];
extern "C" char DAT_14209ca24[];

extern "C" unsigned long long sub_14001fd80() {
    u64 rax = 0;
    *(unsigned long long*)DAT_14209ca1c = 0xffffffffffffffffULL;
    *(unsigned long long*)DAT_14209ca24 = 0xffffffffffffffffULL;
    return rax;
}
