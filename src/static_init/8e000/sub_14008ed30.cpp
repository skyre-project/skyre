#include "global_names.h"
// name: JailEvent_Init  // src: GUESS (confidence: medium) (static initialiser; retail strings "Jail Event" and "JAIL"; callee registers crime-related BSTArray slots)
// sub_14008ed30 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSJailEvent_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1405313c0
extern "C" char DAT_1418e65f8[];
extern "C" char DAT_1418e6600[];
extern "C" char DAT_14320427d[];

extern "C" unsigned long long sub_14008ed30() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_JAIL;
    rdx = (unsigned long long)str_JailEvent;
    rcx = (unsigned long long)DAT_14320427d;
    return BGSJailEvent_CreateMembers(rcx, rdx, r8, r9);
}
