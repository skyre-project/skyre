// name: GetShouldAttack_Execute  // src: EXE (script command table entry 14207ff30 "GetShouldAttack": its execute function)
// sub_140354bd0: zero-init stack temp, call sub_140344ca0 with it as vararg; on success forward v10[0] to sub_1403332c0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140354bd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots value;  // src: GUESS (low) vararg slot; value[0] holds the parsed result
    char success;  // src: GUESS (high) returned flag from the parser
    value.slot[0] = 0;
    success = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value.slot);  // src: GUESS (low)
    if (success)
        return Script::GetShouldAttackConditionFunction(apRefObject, (Actor*)value.slot[0], 0, afReturnValue);
    return success;  // parser failed; propagate its flag unchanged
}
