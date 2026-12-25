// name: IsAttacking_Execute  // src: EXE (script command table entry 14208bc90 "IsAttacking": its execute function)
// sub_140369870: call sub_14033e780(a3,0,0,a7); if TLS flag +0x600 set, log "IsAttacking >> %0.2f" with *a7; return result.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned char Script_IsAttackingConditionFunction(Actor* a, int b, int c, void* d);  // 14033e780
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183ef90[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140369870(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* reserved2 /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (medium) */, TESObjectREFR* reserved4 /* src: GUESS (low) */, Script* reserved5 /* src: GUESS (low) */, ScriptLocals* reserved6 /* src: GUESS (low) */, double* attackValue /* src: GUESS (medium) */) {
    // query result is only the low byte; the caller reads al
    unsigned char callResult = Script_IsAttackingConditionFunction((Actor*)actor, 0, 0, attackValue);  // src: GUESS (medium)
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsAttackingF, *attackValue);
    }
    return (unsigned int)(unsigned char)(callResult);
}
