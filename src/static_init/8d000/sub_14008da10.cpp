#include "global_names.h"
// name: StaticInit_RegisterGlobal  // src: GUESS (confidence: low) (XCU initialiser passing two data globals and a zero flag to one registration-style call)
// sub_14008da10 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSArrestEvent_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140530f60
extern "C" char DAT_1418e666c[];
extern "C" char DAT_1418e6678[];
extern "C" char DAT_143204342[];

extern "C" unsigned long long sub_14008da10() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_ARRT;
    rdx = (unsigned long long)str_ArrestEvent;
    rcx = (unsigned long long)DAT_143204342;
    return BGSArrestEvent_CreateMembers(rcx, rdx, r8, r9);
}
