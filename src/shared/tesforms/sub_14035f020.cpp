// name: IsInDangerousWater_Execute  // src: EXE (script command table entry 142085250 "IsInDangerousWater": its execute function)
// sub_14035f020: call sub_1403384c0; if TLS flag +0x600 set, log "Actor is in lava" with *a7; return callee result.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// Opaque_1403384c0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403384c0_arg3;
// Opaque_1403384c0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403384c0_arg2;

extern "C" char IsInDangerousWater_Condition(TESObjectREFR* a, void* b, void* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e818[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14035f020(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* valueOut /* src: GUESS (medium) */) {
    unsigned char calleeResult = IsInDangerousWater_Condition(form, 0, 0, valueOut);  // src: GUESS (medium)
    // TLS block for the current thread; flag at +0x600 gates the log
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_ActorIsInLavaF, *valueOut);
    return (unsigned int)(unsigned char)(calleeResult);
}
