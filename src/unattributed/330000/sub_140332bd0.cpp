// name: IsAllowedToFly_Condition  // src: EXE (script command table entry 14208c4b0 "IsAllowedToFly": its condition function)
#include "types/TESObjectREFR.h"
#include <math.h>
#include <intrin.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct Actor;

// Opaque_140332bd0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332bd0_arg2;

// Opaque_140332bd0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332bd0_arg3;
// sub_140332bd0: sets *a4 to 1.0 if a1 is an allowed-to-fly actor, logs allow/deny when TLS flag set; returns true
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140332bd0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140332bd0_arg2* arg2 /* src: GUESS (low) */, Opaque_140332bd0_arg3* arg3 /* src: GUESS (low) */, double* flyValue /* src: GUESS (medium) */) {
    char* flyActor = 0;  // src: GUESS (medium) candidate actor, set only if type byte at 0x1a is 0x3e
    double allowed;  // src: GUESS (medium) 1.0 when allowed to fly, else 0.0
    *(long long*)flyValue = 0;
    if (self)
        flyActor = (((char*)self)[0x1a] == 0x3e) ? ((char*)self) : flyActor;
    if (flyActor && Actor_CanFly((Actor*)flyActor))
        allowed = 1.0;
    else
        allowed = 0.0;
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index for the per-thread block
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage pointer
    char* tlsBase = *(char**)(tls + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium) per-thread data block
    *flyValue = allowed;
    // log only when the per-thread debug flag at 0x600 is set
    if (tlsBase[0x600] && flyActor) {
        if (fabs(allowed) <= 0.0001) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink global
            char* actorName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)(flyActor);  // src: GUESS (medium) actor name for log text
            logger->PrintLine("%s is not allowed to fly.", actorName);
        } else {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink global
            char* actorName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)(flyActor);  // src: GUESS (medium) actor name for log text
            logger->PrintLine("%s is allowed to fly.", actorName);
        }
    }
    return 1;
}
