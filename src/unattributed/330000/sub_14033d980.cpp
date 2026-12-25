// name: GetPlayerAction_Condition  // src: EXE (script command table entry 1420849e0 "GetPlayerAction": its condition function)
// Condition "GetPlayerAction": writes the number of the actor's current action to `result`. If there is no such actor, it
// prints why to the console and leaves the result as it is.
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431dfb70;  // the console's log
extern "C" int sub_140700e70(AIProcess* process);
extern "C" void ConsoleLog_PrintLine(void* log, const char* format, ...);  // 14090f1b0: ConsoleLog::Print

extern "C" bool sub_14033d980(TESObjectREFR* self, void* /*unused*/, void* /*unused*/, double* result) {
    if (!self) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPlayerAction: No reference passed in");
        return true;
    }
    if (self->formType != FormType::kActorCharacter) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPlayerAction: Reference is not an actor");
        return true;
    }
    AIProcess* process = ((Character*)self)->currentProcess;
    if (!process) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPlayerAction: actor has no process");
        return true;
    }
    *result = sub_140700e70(process);
    return true;
}
