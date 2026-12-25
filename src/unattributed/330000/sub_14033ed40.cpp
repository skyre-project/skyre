// name: EPAlchemyGetMakingPoison_Condition  // src: EXE (script command table entry 1420886d0 "EPAlchemyGetMakingPoison": its condition function)
// sub_14033ed40: condition function: *result = 1.0 (DAT_141b5be38) when the signed byte at (*DAT_143230778)+0xbeb is
// negative (top bit set), else 0.0; returns true. A leaf without unwind data (not in functions_all.csv); written from
// the retail bytes (gaps3, 2026-11-22):
//   mov qword [r9],0; mov rax,[143230778]; cmp byte [rax+0xbeb],0; mov al,1; jge Z; movsd xmm0,[141b5be38];
//   movsd [r9],xmm0; ret; Z: xorps xmm0,xmm0; movsd [r9],xmm0; ret
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_14033ed40_a2;
struct Opaque_14033ed40_a3;
extern "C" double DAT_141b5be38;  // 1.0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" bool sub_14033ed40(TESObjectREFR* self, Opaque_14033ed40_a2* param1 /* src: GUESS (medium) */, Opaque_14033ed40_a3* param2 /* src: GUESS (medium) */, double* result) {
    (void)((char*)self);
    (void)param1;
    (void)param2;
    *(unsigned long long*)result = 0;
    if ((*(signed char*)&g_pPlayer->playerFlags.attemptedYieldInCurrentCombat) < 0)
        *result = kDouble_1;
    else
        *result = 0.0;
    return true;
}
