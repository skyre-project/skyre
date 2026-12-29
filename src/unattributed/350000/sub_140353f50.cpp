// name: IsCurrentFurnitureRef_Execute  // src: EXE (script command table entry 142081d30 "IsCurrentFurnitureRef": its execute function)
// Calls sub_140344ca0 with an out-slot; if it succeeds, forwards the slot's value to sub_140331dd0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsCurrentFurnitureRef_Condition(TESObjectREFR* reference, long long furniture, int param2, double* result);  // 140331dd0

extern "C" char sub_140353f50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outSlot[1];  // out-slot filled by sub_140344ca0  // src: GUESS (medium)
    outSlot[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium)
    if (!ok)
        return ok;
    return IsCurrentFurnitureRef_Condition(apRefObject, outSlot[0], 0, afReturnValue);  // src: GUESS (low)
}
