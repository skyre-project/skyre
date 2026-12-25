// name: IsDualCasting_Execute  // src: EXE (script command table entry 14208ae80 "IsDualCasting": its execute function)
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char Script_IsDualCastingConditionFunction(TESForm* a1, long long a2, long long a3, double* a4);  // 14033da00
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e428[];
extern "C" char DAT_14183e42c[];
extern "C" char DAT_14183e438[];

// Logs whether an actor is dual-cast when the TLS debug flag is set; returns the cast result.
extern "C" long long sub_140368790(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (low) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* castContext /* src: GUESS (low) */, double* outValue /* src: GUESS (low) */) {
    unsigned char isDualCast = Script_IsDualCastingConditionFunction(actor, (long long)castContext, 0, outValue);  // src: GUESS (medium)
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        const char* logText = str_IsNot;  // src: GUESS (medium)
        if (isDualCast)
            logText = str_is;
        ConsoleLog_PrintLine(g_pConsoleLog, str_ActorSDualCasting, logText);
    }
    return isDualCast;
}
