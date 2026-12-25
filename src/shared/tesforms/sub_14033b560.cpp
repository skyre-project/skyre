// name: GetCurrentShoutVariation_Condition  // src: EXE (script command table entry "GetCurrentShoutVariation": its condition function)
// sub_14033b560: the shout variation of the actor's process (sub_140700080) as a double, -1.0 without one. Retail reads
// +0xf8 of the null pointer when the reference is no actor; kept.
#include "types/ConsoleLog.h"
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033b560_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b560_arg1;

// Opaque_14033b560_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b560_arg2;

extern "C" int sub_140700080(AIProcess* process);
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033b560(TESObjectREFR* self /* src: GUESS (high) */, Opaque_14033b560_arg1* arg1 /* src: GUESS (low) */, Opaque_14033b560_arg2* arg2 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    Actor* actor = nullptr;  // src: GUESS (medium) self when it is an actor
    *(long long*)result = 0xbff0000000000000LL;
    if (self && self->formType == 0x3e)
        actor = (Actor*)self;
    AIProcess* process = actor->currentProcess;  // src: GUESS (high) current process, read without a null test as in retail
    double value = -1.0;  // src: GUESS (medium) condition value
    if (process) {
        value = (double)(float)sub_140700080(process);
        *result = value;
    }
    if (*(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) console log
        ConsoleLog_PrintLine(log, "%s's current shout variation is %d", ((TESForm*)actor->data.objectReference)->GetFullName(), (int)value);
    }
    return 1;
}
