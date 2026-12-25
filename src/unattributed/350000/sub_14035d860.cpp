// name: GetWantBlocking_Execute  // src: EXE (script command table entry 14207ea90 "GetWantBlocking": its execute function)
// sub_14035d860: calls sub_140337c20(a3, 0, 0, a7) and returns 1.
// Forwards to DebugLogActorBlocking; the two zero args are fixed flags.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" void Script_GetWantBlockingConditionFunction(TESForm*, int, int, void*);  // 140337c20

extern "C" char sub_14035d860(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* actor /* src: GUESS (low) */, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* extra /* src: GUESS (low) */) {
    Script_GetWantBlockingConditionFunction(actor, 0, 0, extra);
    return 1;
}
