// name: IsCasting_Execute  // src: EXE (script command table entry 14208b010 "IsCasting": its execute function)
// Calls sub_14033dd80, and if the TLS debug flag at +0x600 is set, logs "Actor %s casting." with "is"/"is not".
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" __int64 sub_1403543e0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (medium) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* target /* src: GUESS (low) */, double* castParams /* src: GUESS (low) */) {
    // sub_14033dd80 is TESObjectREFR::GetIsCasting (known name, comment only).
    unsigned char castResult = Script::IsCastingConditionFunction(actor, (long long)target, 0, castParams);  // src: GUESS (low)
    // Debug logging is gated by a per-thread flag at +0x600 of the TLS block.
    if (*((char*)(*((char**)__readgsqword(0x58) + g_tls_index)) + 0x600)) {
        const char* resultText = castResult ? "is" : "is not";  // src: GUESS (medium)
        ConsoleLog_PrintLine(g_pConsoleLog, "Actor %s casting.", resultText);
    }
    return castResult;  // src: GUESS (low)
}
