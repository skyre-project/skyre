// name: ClearArrestState_Execute  // src: EXE (script command table entry 14208b830 "ClearArrestState": its execute function)
// Conditional tag-object notifier: if a3 is tagged 0x3e and its +0xF8 child passes the test, runs the update calls; always returns 1.
#include "types/Actor.h"
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
struct AIProcess;
extern "C" void AIProcess_SetArrested(void* a, void* b);  // 1406fdd60
extern "C" unsigned char AIProcess_GetArrested(AIProcess* a);  // 1406fdd80
extern "C" ProcessLists* DAT_14219e570;

extern "C" char sub_140369080(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* tagObj /* src: GUESS (medium) */) {
    if (!tagObj)
        return 1;
    Actor* tagged = 0;  // src: GUESS (medium)
    if (tagObj->formType == 0x3e)
        tagged = (Actor*)tagObj;
    if (!tagged)
        return 1;
    AIProcess* child = tagged->currentProcess;  // src: GUESS (medium)
    if (child) {
        if (AIProcess_GetArrested(child)) {
            AIProcess_SetArrested(child, 0);
            // EvaluatePackage (sub_14067f7b0) on the tagged object
            tagged->EvaluatePackage(0, 0);
            // StopCombatAndAlarmOnActor (sub_140780fd0)
            ProcessLists_pInstance->StopCombatAndAlarmOnActor(tagged, 1);
        }
    }
    return 1;
}
