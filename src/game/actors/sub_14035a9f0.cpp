// name: GetPCSleepHours_Execute  // src: EXE (script command table entry 142082550 "GetPCSleepHours": its execute function)
// sub_14035a9f0: script/console command GetPCSleepHours: *result = (double)(int)((player+0x8f4 + 3599) / 3600)
// (unsigned 32-bit, the player's sleep seconds rounded up to hours; player = *DAT_143230778); true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,[143230778]; mov ecx,[rax+0x8f4]; mov eax,0x91a2b3c5; add ecx,0xe0f; mul ecx; mov rax,[rsp+0x38];
//   shr edx,0xb; movd xmm0,edx; cvtdq2pd xmm0,xmm0; movsd [rax],xmm0; mov al,1; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" bool sub_14035a9f0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptData, TESObjectREFR* ref, TESObjectREFR* container, Script* script, ScriptLocals* locals, double* result) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    // sleep seconds + 3599 (rounds up to whole hours below)
    unsigned roundUpSeconds = g_pPlayer->sleepSeconds + 0xe0fu;  // src: GUESS (medium)
    *result = (double)(int)(roundUpSeconds / 3600u);
    return true;
}
