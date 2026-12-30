// name: GetIsHastyLandRequest_Condition  // src: EXE (script command table entry 14208b4c0 "GetIsHastyLandRequest": its condition function)
// sub_14033c570: condition function "acting on a hasty land request" (sub_1406a5040(actor) == 1; console text
// "%s is [not ]acting on a hasty land request"). *result = 0.0; for an Actor (form type 0x3e) *result = 1.0 when it holds;
// with the console-script TLS flag (+0x600) set, print the verdict (|result| > 0.0001) with the actor's name (sub_1402f0b30). Returns true.
// Written from the retail asm (gaps3, 2026-11-22).
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag
extern "C" void* DAT_1431dfb70;
extern "C" int Actor_GetFlightLandingRequestType(Actor* actor);  // 1406a5040
extern "C" void* TESObjectREFR_GetBaseFullName(void* form);  // 1402f0b30

extern "C" bool sub_14033c570(TESObjectREFR* self /* src: GUESS (high) */, void* unused2 /* src: GUESS (high) */, void* unused3 /* src: GUESS (high) */, double* result /* src: GUESS (high) */) {
    (void)unused2;
    (void)unused3;
    Actor* actor = 0;  // src: GUESS (medium) (form whose type byte is 0x3e) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    *result = 0.0;
    if (!self)
        return true;
    if (self->formType == 0x3e)
        actor = (Actor*)self;
    if (!actor)
        return true;
    if (Actor_GetFlightLandingRequestType(actor) == 1)
        *result = 1.0;
    if (tls_systemOutput) {
        double absResult = *result;  // src: GUESS (high) (magnitude of verdict)
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console output target)
        if (absResult < 0.0) absResult = -absResult;
        if (absResult > 0.0001)
            console->PrintLine("%s is acting on a hasty land request", TESObjectREFR_GetBaseFullName(actor));
        else
            console->PrintLine("%s is not acting on a hasty land request", TESObjectREFR_GetBaseFullName(actor));
    }
    return true;
}
