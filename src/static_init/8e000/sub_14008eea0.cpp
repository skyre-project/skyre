#include "global_names.h"
// name: RegisterStaticInitEntry  // src: GUESS (confidence: low) (XCU initialiser only forwards three global addresses and a zero to one callee; purpose is not visibl)
// sub_14008eea0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSPayFine_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140531600
extern "C" char DAT_1418e65e0[];
extern "C" char DAT_1418e65e8[];
extern "C" char DAT_14320427c[];

extern "C" unsigned long long sub_14008eea0() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_PFIN;
    rdx = (unsigned long long)str_PayFineEvent;
    rcx = (unsigned long long)DAT_14320427c;
    return BGSPayFine_CreateMembers(rcx, rdx, r8, r9);
}
