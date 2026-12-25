// name: InitStaticUInt32Global  // src: GUESS (confidence: low) (CRT XCU initialiser that copies one 32-bit global into another; no names or callers to pin it down)
// sub_14009b290 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_143230770[];

extern "C" unsigned long long sub_14009b290() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)BSPointerHandle_Main_hDebugTextReference = (unsigned int)rax;
    return rax;
}
