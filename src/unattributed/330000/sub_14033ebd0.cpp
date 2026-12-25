// name: EPModSkillUsage_IsAdvanceAction_Condition  // src: EXE (script command table entry 14208c2d0 "EPModSkillUsage_IsAdvanceAction": its condition function)
// sub_14033ebd0: condition function: *result = 1.0 (DAT_141b5be38) when the dword at (*DAT_143230778)+0xafc equals
// the integer parameter (edx), else 0.0; returns true. A leaf without unwind data (not in functions_all.csv); written
// from the retail bytes (gaps3, 2026-11-22):
//   mov qword [r9],0; mov rax,[143230778]; cmp edx,[rax+0xafc]; mov al,1; jne Z; movsd xmm0,[141b5be38];
//   movsd [r9],xmm0; ret; Z: xorps xmm0,xmm0; movsd [r9],xmm0; ret
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_14033ebd0_unusedArg;
extern "C" double DAT_141b5be38;  // 1.0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" bool sub_14033ebd0(TESObjectREFR* self /* src: GUESS (low) (unused) */, int value /* src: GUESS (medium) (compared against dword at +0xafc) */, Opaque_14033ebd0_unusedArg* unusedArg /* src: GUESS (low) (unused) */, double* result /* src: GUESS (medium) (output double) */) {
    (void)((char*)self);
    (void)unusedArg;
    // Zero the whole 8-byte result first, then store the 0.0 / 1.0 value.
    *(unsigned long long*)result = 0;
    if (value == (g_pPlayer->advanceAction))
        *result = kDouble_1;
    else
        *result = 0.0;
    return true;
}
