// name: ResetFallDamageTimer_Execute  // src: EXE (script command table entry 142084ad0 "ResetFallDamageTimer": its execute function)
// sub_14035ea50: if a3 is an Actor with a valid fall timer and the TLS debug flag is set, log the fall timer; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/bhkCharacterController.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

extern "C" void* RTDynamicCast_a97da(void* a, long b, void* c, void* d, int e);  // 1415a97da
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183e608[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_14035ea50(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* object /* src: GUESS (medium) */) {
    Actor* actorCast = (Actor*)RTDynamicCast_a97da(object, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    Actor* actorPtr = actorCast;  // src: GUESS (medium)
    if (actorCast) {
        if (Actor_GetCharController(actorCast)) {
            bhkCharacterController* controller = Actor_GetCharController(actorPtr);  // src: GUESS (medium)
            ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
            char* tlsBlock = (char*)tlsArray[g_tls_index];  // src: GUESS (low)
            // TLS debug flag gates the log
            if (*(tlsBlock + 0x600) != 0)
                ConsoleLog_PrintLine(g_pConsoleLog, str_ActorSFallTimerIsF, (double)controller->fallStartHeight);
        }
    }
    return 1;
}
