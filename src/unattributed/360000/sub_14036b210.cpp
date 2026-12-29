// name: GetInCurrentLocFormList_Execute  // src: EXE (script command table entry 142087550 "GetInCurrentLocFormList": its execute function)
// sub_14036b210: zero out-slot, call sub_140344ca0 with &slot; if true, forward slot to sub_14033a520.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInCurrentLocFormList_Condition(TESObjectREFR* a3, long long v, int zero, long long* outValue);  // 14033a520

extern "C" char sub_14036b210(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsedValue = 0;  // src: GUESS (medium)
    // ParseParameters writes the parsed value into parsedValue
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue);  // src: GUESS (medium)
    if (!ok)
        return ok;
    return GetInCurrentLocFormList_Condition(apRefObject, parsedValue, 0, (long long*)afReturnValue);  // src: GUESS (low)
}
