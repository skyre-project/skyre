// name: SetRigidBodyMass_Execute  // src: EXE (script command table entry 142085570 "SetRigidBodyMass": its execute function)
// sub_14035eef0: calls sub_140344ca0 to fetch a float into a local; if ok and a3 != 0, forwards it via sub_1406675a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void* a, int id, ...);  // 1406675a0
extern "C" void* DAT_143242650;  // message queue global passed to MessageQueue_BuildAndSend

extern "C" char sub_14035eef0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float value[6];  // src: GUESS (medium) parsed float output
    // Only forward when parsing succeeded and a target was supplied.
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value) || !apRefObject)
        return 0;
    TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x1156, (long long)apRefObject, (double)value[0]);
    return 1;
}
