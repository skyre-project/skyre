// name: GetQuestCompleted_Execute  // src: EXE (script command table entry 142089440 "GetQuestCompleted": its execute function)
// sub_140354170: call sub_140344ca0 with a local out-slot; on success forward v10[0] to sub_140332260.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140354170(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long values[3];  // src: GUESS (medium)
    values[0] = 0;
    // Script::ParseParameters; values[0] receives the parsed value on success
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, values);  // src: GUESS (medium)
    if (ok)
        return Script::GetQuestCompletedConditionFunction(apRefObject, (TESQuest*)values[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
