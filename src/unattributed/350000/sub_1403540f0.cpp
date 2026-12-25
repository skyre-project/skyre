// name: GetQuestRunning_Execute  // src: EXE (script command table entry 14207fc10 "GetQuestRunning": its execute function)
// sub_1403540f0: zero-init local, call sub_140344ca0 with &local; on success forward local[0] to sub_1403321d0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

// Parses parameters into parsedData[0]; on success forwards it to the running-condition helper.
extern "C" char sub_1403540f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char parseOk;  // src: GUESS (medium)
    long long parsedData[3];  // src: GUESS (medium)
    parsedData[0] = 0;
    parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedData);  // src: GUESS (low)
    if (parseOk)
        return Script::GetQuestRunningConditionFunction(apRefObject, (TESQuest*)parsedData[0], nullptr, afReturnValue);
    return parseOk;  // src: GUESS (low)
}
