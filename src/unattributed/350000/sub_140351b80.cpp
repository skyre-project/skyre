// name: GetCurrentDeliveryType_Execute  // src: EXE (script command table entry 142089d50 "GetCurrentDeliveryType": its execute function)
// sub_140351b80: if sub_140344ca0(...) succeeds, returns sub_1403371d0(a3, v[0], 0, a7); else 0.
// sub_1403371d0 is MagicItem::GetCurrentDeliveryType per the known-name list.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetCurrentDeliveryTypeConditionFunction(TESObjectREFR* a1, unsigned int a2, void* a3, double* a4);  // 1403371d0

extern "C" char sub_140351b80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned int parsed[6];  // src: GUESS (low) parsed result slots, slot 0 holds the value
    parsed[0] = 0xFFFFFFFFu;
    // Parse succeeds -> forward the target and the parsed value; otherwise report failure.
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed))
        return Script_GetCurrentDeliveryTypeConditionFunction(apRefObject, parsed[0], nullptr, afReturnValue);
    else
        return 0;
}
