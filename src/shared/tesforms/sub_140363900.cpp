// name: GetVelocity_Execute  // src: EXE (script command table entry 1420875f0 "GetVelocity": its execute function)
// sub_140363900: calls sub_140344ca0 into a 24-byte scratch buffer; on success forwards v10[0] to sub_140330120 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140363900(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char scratch[24];  // src: GUESS (medium) (ParseParameters output buffer)
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, scratch);  // src: GUESS (medium) (ParseParameters output buffer)
    if (parsed) {
        // forward the first parsed byte, along with the handle, to the form-handling callee
        Script::GetVelocityConditionFunction(apRefObject, scratch[0], 0, afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
