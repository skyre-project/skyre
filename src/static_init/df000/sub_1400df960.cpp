// name: `dynamic initializer for 'hkaSplineCompressedAnimation_TrackCompressionParamsClass_Members''  // src: FO4_PDB (`dynamic initializer for 'hkaSplineCompressedAnimation_TrackCompressionParamsClass_Members'', exact hash of the masked bytes, unique on both sides)
// sub_1400df960 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420c5d50[];
extern "C" char DAT_1420c5d58[];
extern "C" char DAT_1420c5ff0[];
extern "C" char DAT_1420c6018[];
extern "C" char DAT_1420c6040[];
extern "C" char DAT_1420c6068[];

extern "C" unsigned long long sub_1400df960() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420c5d50;
    *(unsigned long long*)DAT_1420c5ff0 = rax;
    rax = *(unsigned long long*)DAT_1420c5d58;
    *(unsigned long long*)DAT_1420c6018 = rax;
    *(unsigned long long*)DAT_1420c6040 = rax;
    *(unsigned long long*)DAT_1420c6068 = rax;
    return rax;
}
