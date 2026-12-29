// name: SetCinematicParam_Execute  // src: EXE (script command table entry 14208f5c0 "SetCinematicParam": its execute function)
// sub_1403766f0: calls sub_140344ca0 with three float out-slots; on success copies them into sub_1414eeb20's object and returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ImageSpaceManager;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* ImageSpaceManager_GetConsoleBaseData(ImageSpaceManager*);  // 1414eeb20
extern "C" ImageSpaceManager* DAT_1433d40a0;

extern "C" bool sub_1403766f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* a7, unsigned* auiOffset /* name src: FO4_PDB */) {
    float fx = 0.0f;  // src: GUESS (low) out-slot
    float fy = 0.0f;  // src: GUESS (low) out-slot
    float fz = 0.0f;  // src: GUESS (low) out-slot
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, reference, (long long)apContainer, apScript, (long long)apScriptLocals, &fy, &fx, &fz);  // src: GUESS (medium) parse result
    if (ok) {
        // copy the parsed values into the target object's float slots
        float* target = (float*)ImageSpaceManager_GetConsoleBaseData(ImageSpaceManager_pInstance);  // src: GUESS (medium)
        target[10] = fx;
        target[9] = fy;
        target[11] = fz;
        return true;
    }
    return false;
}
