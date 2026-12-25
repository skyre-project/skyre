// name: StaticInit_CopyDwordGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one 32-bit global into another; no engine-level meaning visible)
// sub_1400b3c30 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_143255bc4[];

extern "C" unsigned long long sub_1400b3c30() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)BarterMenu_hVendorRef = (unsigned int)rax;
    return rax;
}
