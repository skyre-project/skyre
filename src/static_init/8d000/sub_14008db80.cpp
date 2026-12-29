#include "global_names.h"
// name: MagicCastEvent_Init  // src: GUESS (confidence: medium) (CRT$XCU initialiser; retail string "Cast Magic Event"; callee registers CastingActor/SpellTarget/SpellForm ent)
// sub_14008db80 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BGSCastMagicEvent_CreateMembers(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140531190
extern "C" char DAT_1418e6688[];
extern "C" char DAT_1418e6690[];
extern "C" char DAT_143204343[];

extern "C" unsigned long long sub_14008db80() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    r9 = (unsigned int)(0);
    r8 = (unsigned long long)str_CAST;
    rdx = (unsigned long long)str_CastMagicEvent;
    rcx = (unsigned long long)DAT_143204343;
    return BGSCastMagicEvent_CreateMembers(rcx, rdx, r8, r9);
}
