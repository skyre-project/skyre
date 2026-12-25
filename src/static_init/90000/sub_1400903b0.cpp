// name: InitCachedStringLength  // src: GUESS (confidence: low) (strlen loop over a global string pointer, result stored to another global; purpose unknown)
// sub_1400903b0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420b3bd8[];
extern "C" char DAT_143204858[];

extern "C" unsigned long long sub_1400903b0() {
    u64 rax = 0, rcx = 0;
    rcx = *(unsigned long long*)g_pszpa;
    rax = 0xffffffffffffffffULL;
L_1400903c0:
    rax = rax + 1;
    if ((unsigned char)*(unsigned char*)(rcx + rax * 1) != (unsigned char)0x0u) goto L_1400903c0;
    *(unsigned long long*)g_BGSSynchronizedAnimationManager_InspectAction_qword = rax;
    return rax;
}
