// name: InitCopyDwordGlobal  // src: GUESS (confidence: low) (XCU initialiser that reads one 32-bit global and stores it into another; no named callers or class c)
// sub_1400c2160 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_143258c08[];

extern "C" unsigned long long sub_1400c2160() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)MapMarker_hPlayerMarkerLoc_S = (unsigned int)rax;
    return rax;
}
