// name: GetDistance_Execute  // src: EXE (script command table entry 14207eae0 "GetDistance": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

// Parses the script parameter block, then forwards the first parsed value to sub_140330290 on success.
extern "C" char sub_14034cf50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots parsedArgs;  // src: GUESS (medium) parsed values, [0] is the result used below
    parsedArgs.slot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedArgs.slot);  // src: GUESS (medium)
    if (parsed)
        return Script::GetDistanceConditionFunction(apRefObject, (TESObjectREFR*)parsedArgs.slot[0], 0, afReturnValue);
    return parsed;  // src: GUESS (low)
}
