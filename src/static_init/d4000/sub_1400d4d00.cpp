// name: StaticInit_SetFlagFromCompare  // src: GUESS (confidence: low) (XCU initialiser; stores 1 or 0 to a byte based on an int equalling 1)
// sub_1400d4d00 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1419e6310[];
extern "C" char DAT_1420c2889[];

extern "C" unsigned long long sub_1400d4d00() {
    u64 rax = 0;
    *(unsigned char*)DAT_1420c2889 = ((unsigned int)*(unsigned int*)DAT_1419e6310 == (unsigned int)0x1u) ? 1 : 0;
    return rax;
}
