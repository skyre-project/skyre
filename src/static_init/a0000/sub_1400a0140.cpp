#include "global_names.h"
// name: StaticInit_RegisterGlobalDtor  // src: GUESS (confidence: medium) (XCU initialiser stores a global pointer, then tail-calls atexit with sub_141797a80 as the destructor)
// sub_1400a0140 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long crt_atexit(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1415a7930
extern "C" unsigned long long sub_141797a80(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_1420b6428[];
extern "C" char DAT_143242618[];

extern "C" unsigned long long sub_1400a0140() {
    unsigned long long r8 = 0, r9 = 0, rax = 0, rcx = 0, rdx = 0;
    rax = (unsigned long long)g_MemoryManagerFileFactory;
    rcx = (unsigned long long)sub_141797a80;
    *(unsigned long long*)DAT_143242618 = rax;
    return crt_atexit(rcx, rdx, r8, r9);
}
