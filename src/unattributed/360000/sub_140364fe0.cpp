// name: GetVATSLeftAreaFree_Execute  // src: EXE (script command table entry 142088bd0 "GetVATSLeftAreaFree": its execute function)
// sub_140364fe0: script-command Execute (8 args: params, data, thisObj, containingObj, script, locals, double* result,
// unsigned* opcodeOffset). Parses with sub_140344ca0; on success returns sub_140339b90(thisObj, out, 0, result).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetVATSLeftAreaFreeConditionFunction(TESObjectREFR* thisObj /* src: GUESS (medium) */, long long value /* src: GUESS (low) */, int zero /* src: GUESS (low) */, double* result /* src: GUESS (medium) */);  // 140339b90

// Retail: sub_140344ca0(a1, a2, a8, a3, a4, a5, a6, &out), then sub_140339b90(a3, out, 0, a7). (Was reading the
// offset pointer from slot 7 and the script from a stack address computed off _AddressOfReturnAddress.)
extern "C" char sub_140364fe0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsedValue = 0;  // src: GUESS (low)
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue);  // src: GUESS (medium)
    if (!ok)
        return ok;
    return Script_GetVATSLeftAreaFreeConditionFunction(apRefObject, parsedValue, 0, afReturnValue);
}
