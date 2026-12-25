// name: GetUnconscious_Condition  // src: EXE (script command table entry "GetUnconscious": its condition function)
// sub_140337560: 1.0 when the actor's life state (bits 21..24 of +0xc8) is 3 (unconscious); debug line behind the TLS flag.
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_140337560_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337560_arg1;

// Opaque_140337560_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337560_arg2;

extern "C" void* TESObjectREFR_GetBaseFullName(void* ref);  // 1402f0b30
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140337560(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140337560_arg1* arg1 /* src: GUESS (low) */, Opaque_140337560_arg2* arg2 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    *result = 0.0;
    if (!self)
        return 1;
    Actor* actor = nullptr;  // src: GUESS (medium) self when it is an actor
    if (self->formType == 0x3e)
        actor = (Actor*)self;
    if (!actor)
        return 1;
    double value = 0.0;  // src: GUESS (medium) condition value
    if ((actor->actorState1.lifeState & 0x1e00000) == 0x600000) {
        value = 1.0;
        *result = 1.0;
    }
    if (*(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) console log
        if (fabs(value) > 0.0001)
            log->PrintLine("%s is unconscious", TESObjectREFR_GetBaseFullName(actor));
        else
            log->PrintLine("%s is not unconscious", TESObjectREFR_GetBaseFullName(actor));
    }
    return 1;
}
