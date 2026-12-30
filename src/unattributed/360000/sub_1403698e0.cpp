// name: IsPowerAttacking_Execute  // src: EXE (script command table entry 14208bce0 "IsPowerAttacking": its execute function)
// sub_1403698e0: calls sub_14033e7e0, then if TLS flag +0x600 is set logs "IsPowerAttacking >> %0.2f" with *a7; returns the first call's result.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine
extern "C" unsigned char Script_IsPowerAttackingConditionFunction(TESObjectREFR* a, int b, int c, void* d);  // 14033e7e0: Condition_IsPowerAttacking
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183efa8[];

extern "C" long long sub_1403698e0(SCRIPT_PARAMETER* arg1 /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* powerValue /* src: GUESS (medium) */) {
    unsigned char isPowerAttacking = Script_IsPowerAttackingConditionFunction(self, 0, 0, powerValue);  // src: GUESS (high)
    // TLS slot holds the per-thread block; flag +0x600 gates the debug log.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsPowerAttackingF, *powerValue);
    return isPowerAttacking;  // src: GUESS (low)
}
