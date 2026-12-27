// name: IsSpellTarget_Execute  // src: EXE (script command table entry 142083040 "IsSpellTarget": its execute function)
// sub_14035bb00: zero-init out slot, call sub_140344ca0; on success forward v10[0] to sub_140336d10.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_IsSpellTargetConditionFunction(TESForm* a, long long b, int c, long long* d);  // 140336d10

extern "C" char sub_14035bb00(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outValues[1];  // src: GUESS (medium) out slots filled by parser
    outValues[0] = 0;
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValues);  // src: GUESS (medium)
    if (!result)
        return result;
    return Script_IsSpellTargetConditionFunction(apRefObject, outValues[0], 0, (long long*)afReturnValue);
}
