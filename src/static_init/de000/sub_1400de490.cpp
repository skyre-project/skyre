// name: InitGlobalStringLength  // src: GUESS (confidence: medium) (strlen-style scan of a global string pointer, stores the length into a global, runs as a CRT static )
// sub_1400de490 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"
extern "C" char DAT_1420c5a60[];
extern "C" char DAT_14326fb58[];

extern "C" unsigned long long sub_1400de490() {
    u64 rax = 0, rcx = 0;
    rcx = *(unsigned long long*)DAT_1420c5a60;
    rax = 0xffffffffffffffffULL;
L_1400de4a0:
    rax = rax + 1;
    if ((unsigned char)*(unsigned char*)(rcx + rax * 1) != (unsigned char)0x0u) goto L_1400de4a0;
    *(unsigned long long*)g_uiRagdollPrefixLength = rax;
    return rax;
}
