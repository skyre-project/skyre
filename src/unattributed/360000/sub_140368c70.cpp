// name: GetInfamyViolent_Execute  // src: EXE (script command table entry 142089170 "GetInfamyViolent": its execute function)
// sub_140368c70: zero a 3-slot local, forward to sub_140344ca0 with &local as 8th arg, then return sub_14033e100(a3, local[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInfamyViolent_Condition(TESObjectREFR* a1, long long form, int a3, long long* crimeGold);  // 14033e100

extern "C" char sub_140368c70(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arReturnValue /* name src: FO4_PDB */, int* arOffset /* name src: FO4_PDB */) {
    long long slots[3];  // src: GUESS (low) out-values passed to ParseParameters
    slots[0] = 0;
    Script_ParseParameters(apParameters, (char*)apCompiledParams, arOffset, apRefObject, apContainer, apScript, apScriptLocals, slots);
    // forwards the first parsed slot to the dispatcher (sub_14033e100, known name Actor::GetCrimeGold)
    return GetInfamyViolent_Condition(apRefObject, slots[0], 0, (long long*)arReturnValue);
}
