// name: InitStaticByteCopy  // src: GUESS (confidence: low) (static initialiser; reads one byte from a global and stores it into another global)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1400a4b90 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" char DAT_1420b73c8[];
extern "C" char DAT_143244c84[];

extern "C" unsigned long long sub_1400a4b90() {
    u64 rax = 0;  // src: GUESS (confidence: low) (read off the code: rax -> u64)
    rax = (unsigned int)(*(unsigned char*)DAT_1420b73c8);
    *(unsigned char*)g_SetGlobal_4a6d0_flag = (unsigned char)rax;
    return rax;
}
