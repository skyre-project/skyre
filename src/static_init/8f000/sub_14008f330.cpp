#include "global_names.h"
// name: StaticInit_RegisterGlobal_8f330  // src: GUESS (confidence: low) (XCU initialiser that only loads three data addresses and a zero, then tail-calls sub_140531ca0)
// sub_14008f330 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSTrespassEvent_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140531ca0
extern "C" char DAT_1418e662c[];
extern "C" char DAT_1418e6638[];
extern "C" char DAT_143204340[];

extern "C" unsigned long long sub_14008f330() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_TRES;
    rdx = (unsigned long long)str_TrespassActorEvent;
    rcx = (unsigned long long)DAT_143204340;
    return BGSTrespassEvent_CreateMembers(rcx, rdx, r8, r9);
}
