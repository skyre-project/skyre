// name: GetIsUsedItemEquipType_Execute  // src: EXE (script command table entry 142088040 "GetIsUsedItemEquipType": its execute function)
// sub_1403645c0: zero v10[0], call sub_140344ca0 with &v10 as variadic out-arg; if it succeeds, forward v10[0] to sub_14032fd30.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct BGSEquipSlot;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsUsedItemEquipType_Condition(TESObjectREFR* self, BGSEquipSlot* a2, void* a3, void* result);  // 14032fd30
extern "C" char sub_1403645c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outArgs[1];  // src: GUESS (medium) variadic out-values filled by the parser
    outArgs[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outArgs);  // src: GUESS (low)
    if (!parsed)
        return parsed;
    return GetIsUsedItemEquipType_Condition(apRefObject, (BGSEquipSlot*)outArgs[0], 0, afReturnValue);  // src: GUESS (low)
}
