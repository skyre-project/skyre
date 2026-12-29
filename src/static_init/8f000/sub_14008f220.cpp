#include "global_names.h"
// name: RegisterStaticInitEntry  // src: GUESS (confidence: low) (XCU initialiser; passes a string constant and two data addresses plus zero to one callee)
// sub_14008f220 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSServedTime_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140531a60
extern "C" char DAT_1418e660c[];
extern "C" char DAT_1418e6618[];
extern "C" char DAT_14320427e[];

extern "C" unsigned long long sub_14008f220() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_STIJ;
    rdx = (unsigned long long)str_ServedTime;
    rcx = (unsigned long long)DAT_14320427e;
    return BGSServedTime_CreateMembers(rcx, rdx, r8, r9);
}
