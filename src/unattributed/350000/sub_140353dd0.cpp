// name: GetKeywordItemCount_Execute  // src: EXE (script command table entry 142087be0 "GetKeywordItemCount": its execute function)
// sub_140353dd0: probe via sub_140344ca0 into a local slot; on success forward slot value to sub_1403318f0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetKeywordItemCount_Condition(TESObjectREFR* a, long long b, long long c, long long* d);  // 1403318f0

extern "C" char sub_140353dd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long slot[1];  // src: GUESS (medium) probe output slot
    slot[0] = 0;
    // The probe writes the parsed value into slot; it is only read when the probe succeeds.
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, slot);  // src: GUESS (medium)
    if (!result)
        return result;
    return GetKeywordItemCount_Condition(apRefObject, slot[0], 0, (long long*)afReturnValue);
}
