// name: GetIsEditorLocAlias_Execute  // src: EXE (script command table entry 142089bc0 "GetIsEditorLocAlias": its execute function)
// sub_14036b390: call sub_140344ca0 with &v10 vararg; on success tail-call sub_14033a7b0(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsEditorLocAlias_Condition(TESObjectREFR* a, unsigned b, long long c, void* d);  // 14033a7b0

extern "C" char sub_14036b390(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned parsedIndex[6];  // src: GUESS (medium) (value the parser writes, -1 = unset)
    parsedIndex[0] = 0xFFFFFFFF;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedIndex);  // src: GUESS (low)
    // Parser succeeded: hand the parsed index to the follow-up call.
    if (parsed)
        return GetIsEditorLocAlias_Condition(apRefObject, parsedIndex[0], 0, afReturnValue);
    return parsed;  // src: GUESS (low)
}
