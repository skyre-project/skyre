// name: GetLineOfSight_Condition  // src: EXE (script command table entry 14207f300 "GetLineOfSight": its condition function)
// sub_140330ca0 -- console/condition "GetLineOfSight"-style check: subject ref (a1) sees target ref (a2)?
// Writes 1.0/0.0 to *out (always zeroed first), prints "%s sees %s" / "%s can't see %s" when the
// console-script flag (TLS +0x600) is set. Always returns true. Reconstructed from the retail binary.
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;
extern "C" char DAT_1431df300[];  // player ref
extern "C" PlayerCharacter* DAT_143230778;  // ProcessLists singleton (ptr)
extern "C" char DAT_1431dfb70[];  // console manager (ptr)
extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag

extern "C" bool PlayerCharacter_HasLOSToTarget(PlayerCharacter* mgr, TESObjectREFR* target, void* outFlag);  // 14074bbe0
extern "C" void* TESObjectREFR_GetBaseFullName(void* ref);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* console, const char* fmt, ...);  // 14090f1b0

extern "C" bool sub_140330ca0(TESObjectREFR* self /* src: GUESS (high) */, TESObjectREFR* targetRef /* src: GUESS (high) */, void* unusedArg /* src: GUESS (medium) */, double* result /* src: GUESS (high) */) {  // src: GUESS (confidence: medium) (read off the code: targetRef -> TESObjectREFR)
    (void)unusedArg;
    *result = 0.0;
    if (!self)
        return true;
    Actor* subject = (Actor*)((self->formType == 0x3e) ? ((char*)self) : nullptr);  // src: GUESS (medium)
    if (!subject || !targetRef)
        return true;

    double visible;  // src: GUESS (medium)
    if (((char*)subject) == *(char**)TESObjectREFR_pPlayerRefr) {
        char flag = 0;  // src: GUESS (low)
        char seen = PlayerCharacter_HasLOSToTarget(g_pPlayer, targetRef, &flag);  // src: GUESS (medium)
        visible = seen ? 1.0 : 0.0;
        *result = visible;
    } else {
        Actor* target = (Actor*)((targetRef->formType == 0x3e) ? targetRef : nullptr);  // src: GUESS (medium)
        visible = 0.0;
        if (target) {
            char seen = subject->RequestLOS(target, 3);  // src: GUESS (medium)
            visible = seen ? 1.0 : 0.0;
            *result = visible;
        }
    }

    // Echo the result to the console only while a console script is running.
    if (tls_systemOutput) {
        ConsoleLog* console = (ConsoleLog*)(*(void**)g_pConsoleLog);  // src: GUESS (medium)
        const char* targetName = (const char*)TESObjectREFR_GetBaseFullName(targetRef);  // src: GUESS (medium)
        const char* subjectName = (const char*)TESObjectREFR_GetBaseFullName(subject);  // src: GUESS (medium)
        if (visible == 0.0)
            ConsoleLog_PrintLine(console, "%s can't see %s", subjectName, targetName);
        else
            ConsoleLog_PrintLine(console, "%s sees %s", subjectName, targetName);
    }
    return true;
}
