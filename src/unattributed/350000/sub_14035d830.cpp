// name: IsSprinting_Execute  // src: EXE (script command table entry 142089c10 "IsSprinting": its execute function)
// sub_14035d830: forwards (a3, 0, 0, a7) to sub_140337b60 and returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"

extern "C" char sub_14035d830(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* outValue /* src: GUESS (low) */) {
    Script::IsSprintingConditionFunction(target, 0, 0, outValue);
    return 1;
}
