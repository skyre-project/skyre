// name: GetIsInjured_Condition  // src: EXE (script command table entry 14208b420 "GetIsInjured": its condition function)
// sub_14033c3f0: condition function "is injured" (console text "%s is injured" / "%s is not injured"):
// *result = 0.0; for an Actor (form type 0x3e) *result = 1.0 when sub_140673c80(actor); with the console-script TLS
// flag (+0x600) set, print the verdict (|result| > 0.0001) with the actor's name (sub_1402f0b30). Returns true.
// Written from the retail asm (gaps3, 2026-11-22).
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
struct Opaque_14033c3f0_a2;
struct Opaque_14033c3f0_a3;

extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag
extern "C" void* DAT_1431dfb70;
extern "C" unsigned char Actor_GetInjured(Actor* actor);  // 140673c80
extern "C" void* TESObjectREFR_GetBaseFullName(void* form);  // 1402f0b30

extern "C" bool sub_14033c3f0(TESObjectREFR* self /* src: GUESS (high) */, Opaque_14033c3f0_a2* a2 /* src: GUESS (low) */, Opaque_14033c3f0_a3* a3 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    (void)a2;
    (void)a3;
    Actor* actor = 0;  // src: GUESS (high) (the Actor form, set only when type matches)
    *result = 0.0;
    if (!self)
        return true;
    if (self->formType == 0x3e)
        actor = (Actor*)self;
    if (!actor)
        return true;
    if (Actor_GetInjured(actor))
        *result = 1.0;
    if (tls_systemOutput) {
        double magnitude = *result;  // src: GUESS (medium) (|result| used for the verdict)
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console output target)
        if (magnitude < 0.0) magnitude = -magnitude;
        if (magnitude > 0.0001)
            console->PrintLine("%s is injured", TESObjectREFR_GetBaseFullName(actor));
        else
            console->PrintLine("%s is not injured", TESObjectREFR_GetBaseFullName(actor));
    }
    return true;
}
