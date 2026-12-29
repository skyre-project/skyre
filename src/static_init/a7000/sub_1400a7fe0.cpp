// name: InitStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser stores a global pointer, then calls atexit with a teardown function)
// sub_1400a7fe0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long crt_atexit(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1415a7930
extern "C" unsigned long long IMovementFormIDManager_dtor(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 14179d870
extern "C" char DAT_1420b8040[];
extern "C" char DAT_14324ea28[];

extern "C" unsigned long long sub_1400a7fe0() {
    unsigned long long r8 = 0, r9 = 0, rax = 0, rcx = 0, rdx = 0;
    rax = (unsigned long long)g_ProcessListMovementInterface;
    rcx = (unsigned long long)IMovementFormIDManager_dtor;
    *(unsigned long long*)g_pProcessListMovementInterface = rax;
    return crt_atexit(rcx, rdx, r8, r9);
}
