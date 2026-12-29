#include "global_names.h"
// name: StaticInit_RegisterGlobal  // src: GUESS (confidence: low) (XCU initialiser passing two data-symbol addresses and a zero flag to one callee)
// sub_14008d1b0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSAssualtActorEvent_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 14052fe10
extern "C" char DAT_1418e6004[];
extern "C" char DAT_1418e6010[];
extern "C" char DAT_1432040b1[];

extern "C" unsigned long long sub_14008d1b0() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_ASSU;
    rdx = (unsigned long long)str_AssualtActorEvent;
    rcx = (unsigned long long)DAT_1432040b1;
    return BGSAssualtActorEvent_CreateMembers(rcx, rdx, r8, r9);
}
