// name: EPModSkillUsage_IsAdvanceSkill_Condition  // src: EXE (script command table entry 14208bf60 "EPModSkillUsage_IsAdvanceSkill": its condition function)
// sub_14033eb10: condition function: *result = 1.0 (DAT_141b5be38) when the dword at (*DAT_143230778)+0xaf8 equals
// the integer parameter (edx), else 0.0; returns true. A leaf without unwind data (not in functions_all.csv); written
// from the retail bytes (gaps3, 2026-11-22):
//   mov qword [r9],0; mov rax,[143230778]; cmp [rax+0xaf8],edx; mov al,1; jne Z; movsd xmm0,[141b5be38];
//   movsd [r9],xmm0; ret; Z: xorps xmm0,xmm0; movsd [r9],xmm0; ret
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_14033eb10_unusedArg3;
extern "C" double DAT_141b5be38;  // 1.0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" bool sub_14033eb10(TESObjectREFR* self /* src: GUESS (low) */, int value /* src: GUESS (high) */, Opaque_14033eb10_unusedArg3* unusedArg3 /* src: GUESS (high) */, double* result /* src: GUESS (medium) */) {
    (void)((char*)self);
    (void)unusedArg3;
    *(unsigned long long*)result = 0;
    if ((g_pPlayer->advanceSkill) == value)
        *result = kDouble_1;
    else
        *result = 0.0;
    return true;
}
