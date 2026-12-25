// name: DamageObject_Execute  // src: EXE (script command table entry 142085c50 "DamageObject": its execute function)
// sub_14035fdf0: call sub_140344ca0 to fill a float out-param; if it succeeds and a3 is non-null, forward to sub_1406675a0 and return true.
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

extern "C" char sub_14035fdf0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float value[6];  // src: GUESS (medium) out-param, only value[0] is used
    value[0] = 0.0f;
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value) || !apRefObject)
        return 0;
    TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x116c, (long long)apRefObject, (double)value[0], (long long)apContainer);
    return 1;
}
