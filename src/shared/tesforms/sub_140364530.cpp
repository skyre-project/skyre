// name: MatchFaceGeometry_Execute  // src: EXE (script command table entry 142087ff0 "MatchFaceGeometry": its execute function)
// sub_140364530: script command handler invoking sub_1406675a0(0x11DE)
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Script::ParseParameters
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void* a, int id, ...);  // 1406675a0

extern "C" void* DAT_143242650;

extern "C" bool sub_140364530(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    Actor* /* src: FO4_PDB */ pactorToMatch /* name src: FO4_PDB */ = 0;  // name was: parsedValue (GUESS medium) out-param filled by ParseParameters
    int parsedCount = 0;  // src: GUESS (medium) out-param filled by ParseParameters
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (char*)apScriptLocals, &pactorToMatch, &parsedCount))
        return false;

    TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x11DE, (long long)apRefObject, (long long)pactorToMatch, parsedCount);
    return true;
}
