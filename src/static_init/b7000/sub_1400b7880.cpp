// name: InitStaticUInt32FromGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser; reads one 32-bit global and copies it into another, no callers)
// sub_1400b7880 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_143256688[];

extern "C" unsigned long long sub_1400b7880() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)GiftMenu_hSourceRef = (unsigned int)rax;
    return rax;
}
