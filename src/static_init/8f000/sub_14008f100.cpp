#include "global_names.h"
// name: RegisterStaticDescriptor8f100  // src: GUESS (confidence: low) (XCU initialiser passes a name string, two data pointers and a zero flag to one registration call)
// sub_14008f100 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSRelationshipChangeRankEvent_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140531830
extern "C" char DAT_1418e6580[];
extern "C" char DAT_1418e6588[];
extern "C" char DAT_1432041b7[];

extern "C" unsigned long long sub_14008f100() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_CHRR;
    rdx = (unsigned long long)str_ChangeRelationshipRank;
    rcx = (unsigned long long)DAT_1432041b7;
    return BGSRelationshipChangeRankEvent_CreateMembers(rcx, rdx, r8, r9);
}
