// name: IsInInterior_Execute  // src: EXE (script command table entry 142084850 "IsInInterior": its execute function)
// sub_14035e360: forwards (a3, 0, 0, a7) to sub_140337fe0 and returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"

extern "C" char sub_14035e360(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* param2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* data /* src: GUESS (medium) */) {
    // Callee is TESObjectREFR::GetInteriorStatus per known names; the two zero args are passed through unchanged.
    Script::IsInInteriorConditionFunction(target, 0, 0, (unsigned long long*)data);
    return 1;
}
