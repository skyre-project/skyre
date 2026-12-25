// name: IsScenePackageRunning_Condition  // src: EXE (script command table entry "IsScenePackageRunning": its condition function)
// sub_14033f570: 1.0 when bit 0 of the actor's byte +0x204 is set; debug line behind the TLS flag.
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033f570_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f570_arg1;

// Opaque_14033f570_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f570_arg2;

extern "C" void* TESObjectREFR_GetBaseFullName(void* ref);  // 1402f0b30
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033f570(TESObjectREFR* self /* src: GUESS (high) */, Opaque_14033f570_arg1* arg1 /* src: GUESS (low) */, Opaque_14033f570_arg2* arg2 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    *(long long*)result = 0;
    Actor* actor = nullptr;  // src: GUESS (medium) self when it is an actor
    if (self && self->formType == 0x3e)
        actor = (Actor*)self;
    double value = (actor && (*(unsigned char*)&actor->boolFlags & 1)) ? 1.0 : 0.0;  // src: GUESS (medium) condition value
    *result = value;
    if (*(((char**)__readgsqword(0x58))[g_tls_index] + 0x600) && actor) {
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) console log
        if (fabs(value) > 0.0001)
            log->PrintLine("%s is running scene package.", TESObjectREFR_GetBaseFullName(actor));
        else
            log->PrintLine("%s is not running scene package.", TESObjectREFR_GetBaseFullName(actor));
    }
    return 1;
}
