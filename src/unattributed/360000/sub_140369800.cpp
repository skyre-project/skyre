// name: GetCombatState_Execute  // src: EXE (script command table entry 142084f80 "GetCombatState": its execute function)
// Calls sub_14033e730, conditionally logs *combatValue via sub_14090f1b0 when TLS+0x600 is set, returns its byte result.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
struct TESObjectREFR;
// Opaque_14033e730_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e730_param3;
// Opaque_14033e730_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e730_param2;
extern "C" char GetCombatState_Condition(TESObjectREFR* a, void* b, void* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183ef70[];
// thread-local byte at +0x600 of the module TLS block: enables the debug log for this thread
extern "C" __declspec(thread) unsigned char tls_systemOutput;
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// body: MUDCRAB (unmapped/support/Function_35eb90.cpp)
extern "C" unsigned int sub_140369800(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* logArg /* src: GUESS (medium) */) {
    unsigned char flag = GetCombatState_Condition(reference, 0, 0, logArg);  // src: GUESS (medium)
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "The actor's combat state: %0.2f", *(double*)logArg);
    return (unsigned int)(unsigned char)(flag);
}
