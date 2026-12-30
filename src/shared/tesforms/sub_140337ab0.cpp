// name: IsRunning_Condition  // src: EXE (script command table entry 142084440 "IsRunning": its condition function)
// IsRunning condition function: checks if actor is running and logs to console if enabled.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" double DAT_141829418;
extern "C" char str_141837e10[];
extern "C" char str_141837e20[];
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_140337ab0(TESObjectREFR* self /* src: GUESS (medium) */, void* unusedArg1 /* src: GUESS (high) */, void* unusedArg2 /* src: GUESS (high) */, double* isRunningResult /* src: GUESS (medium) */) {
    (void)unusedArg1;
    (void)unusedArg2;
    Actor* actor = nullptr;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    *isRunningResult = 0.0;
    // Only accept the reference if its type byte at +0x1A is 0x3E (actor).
    if (self && self->formType == 0x3E)
        actor = (Actor*)self;

    if (actor->IsRunning())
        *isRunningResult = 1.0;

    if (tls_systemOutput) {
        double absResult = fabs(*isRunningResult);  // src: GUESS (medium)
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* formName;  // src: GUESS (medium)
        const char* fmt;  // src: GUESS (medium)
        if (absResult <= kVec4_Neg1p889097e26_0p6023999_4p712389_0) {
            formName = actor->GetFullName();
            fmt = str_SIsNotRunning;
        } else {
            formName = actor->GetFullName();
            fmt = str_SIsRunning;
        }
        console->PrintLine((void*)fmt, formName);
    }
    return true;
}
