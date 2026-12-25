// name: StaticInit_CopyDword  // src: GUESS (confidence: low) (XCU initialiser that only copies one 32-bit global into another; no class context)
// sub_1400a47e0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_143244c80[];

extern "C" unsigned long long sub_1400a47e0() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)PlayerCharacter_hPrisonContainer = (unsigned int)rax;
    return rax;
}
