// name: InitGlobalFlagToZero  // src: GUESS (confidence: low) (CRT XCU initialiser that only stores 0 into one global byte and returns 0)
// sub_1400f8210 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"
extern "C" char DAT_143356600[];

extern "C" unsigned long long sub_1400f8210() {
    u64 rax = 0;
    *(unsigned char*)g_bnet_Library_bCreated = 0x0u;
    return rax;
}
