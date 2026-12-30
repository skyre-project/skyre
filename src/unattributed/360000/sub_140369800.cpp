// name: GetCombatState_Execute  // src: EXE (script command table entry 142084f80 "GetCombatState": its execute function)
// Calls sub_14033e730, conditionally logs *combatValue via sub_14090f1b0 when TLS+0x600 is set, returns its byte result.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_14033e730_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e730_unusedArg3;
// Opaque_14033e730_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e730_unusedArg2;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned char GetCombatState_Condition(TESObjectREFR* a, Opaque_14033e730_unusedArg2* b, Opaque_14033e730_unusedArg3* c, void* d);
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" long long sub_140369800(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* actorRef /* src: GUESS (low) (forwarded to sub_14033e730 as first argument) */, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* combatValue /* src: GUESS (medium) (format string names it) */) {
    unsigned char combatResult = GetCombatState_Condition(actorRef, 0, 0, combatValue);  // src: GUESS (medium) (returned as the function result)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread TLS block)
    if (tlsBlock->systemOutput)  // debug flag gates the log
        ConsoleLog_PrintLine(g_pConsoleLog, "The actor's combat state: %0.2f", *combatValue);
    return combatResult;  // src: GUESS (low)
}
