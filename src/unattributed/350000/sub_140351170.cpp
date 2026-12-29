// name: SetScale_Execute  // src: EXE (script command table entry 142084d50 "SetScale": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void* a, int id, ...);  // 1406675a0
extern "C" void* DAT_143242650;

// Zeroes float out-param, calls sub_140344ca0; on success logs result via sub_1406675a0 and returns 1.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140351170(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float resultSlots[6];
    resultSlots[0] = 0.0f;
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, resultSlots);
    if (result) {
        TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x113C, (long long)apRefObject, (double)resultSlots[0]);
        return 1;
    }
    return result;
}
