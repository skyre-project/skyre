// name: `anonymous namespace'::`dynamic initializer for 'ALPHA_MODE_BLEND_NAMES''  // src: FO4_PDB (`anonymous namespace'::`dynamic initializer for 'ALPHA_MODE_BLEND_NAMES'', exact hash of the masked bytes, unique on both sides)
// sub_1400da5c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420c2f78[];
extern "C" char DAT_1420c2f80[];
extern "C" char DAT_1420c2fe0[];
extern "C" char DAT_1420c2fe8[];
extern "C" char DAT_1420c3df8[];
extern "C" char DAT_1420c3ec0[];
extern "C" char DAT_1420c4050[];
extern "C" char DAT_1420c4550[];

extern "C" unsigned long long sub_1400da5c0() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420c2fe0;
    *(unsigned long long*)DAT_1420c3df8 = rax;
    rax = *(unsigned long long*)DAT_1420c2fe8;
    *(unsigned long long*)DAT_1420c3ec0 = rax;
    rax = *(unsigned long long*)DAT_1420c2f78;
    *(unsigned long long*)DAT_1420c4050 = rax;
    rax = *(unsigned long long*)DAT_1420c2f80;
    *(unsigned long long*)DAT_1420c4550 = rax;
    return rax;
}
