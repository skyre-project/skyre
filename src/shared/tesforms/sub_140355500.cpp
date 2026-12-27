// name: GetIsUsedItem_Execute  // src: EXE (script command table entry 142083770 "GetIsUsedItem": its execute function)
// sub_140355500: call sub_140344ca0 to resolve a pointer into v10; on success forward to sub_140334010.
#include "types/BGSListForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

// Script_GetIsUsedItemConditionFunction wrapper: parse params, then evaluate the resolved data.
extern "C" char sub_140355500(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    BGSListForm* pobject /* name src: FO4_PDB */ = 0;  // name was: resolved (GUESS medium)
    char success = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pobject);  // src: GUESS (low)
    if (!success)
        return success;  // src: GUESS (low)
    return Script::GetIsUsedItemConditionFunction(apRefObject, pobject, 0, afReturnValue);
}
