// name: LocationHasKeyword_Execute  // src: EXE (script command table entry 142089a30 "LocationHasKeyword": its execute function)
// sub_14036b010: zero-init out-slot, forward to sub_140344ca0; on success tail-call sub_14033a2c0 with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14036b010(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long slot[3];  // src: GUESS (medium) out-value slot, only [0] is used
    slot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &slot);  // src: GUESS (medium) parse success flag
    if (parsed)
        return Script::LocationHasKeywordConditionFunction(apRefObject, (BGSKeyword*)slot[0], 0, (unsigned long long*)afReturnValue);
    return parsed;  // parse failed, propagate the zero flag
}
