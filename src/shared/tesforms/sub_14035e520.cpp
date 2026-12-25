// name: ToggleActorsAI_Execute  // src: EXE (script command table entry 1420848f0 "ToggleActorsAI": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <intrin.h>
// Dynamic-casts the third argument to Actor, toggles a per-actor flag via sub_140688fb0, and logs its On/Off state when the TLS debug byte is set.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183dd98[];
extern "C" char DAT_1417f4100[];
extern "C" char DAT_1417f40fc[];

extern "C" char sub_14035e520(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    // Dynamic cast of obj; the body only runs when it is an Actor.
    Actor* actor = (Actor*)RTDynamicCast_a97da(obj, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (high)
    if (actor) {
        actor->SetAIEnabled((unsigned char)((~(actor->boolBits >> 1)) & 1));
        if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600)) {
            const char* stateText = str_Off;  // src: GUESS (medium)
            ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            if ((unsigned char)((actor->boolBits >> 1) & 1))
                stateText = str_On;
            const char* actorName = ((char* (*)(char*, int))TESObjectREFR_GetBaseFullName)((char*)actor, 0x600);  // src: GUESS (low)
            ConsoleLog_PrintLine(logSink, str_SProcessingIsS, actorName, stateText);
        }
    }
    return 1;
}
