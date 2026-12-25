// name: HasFamilyRelationship_Execute  // src: EXE (script command table entry 142083b80 "HasFamilyRelationship": its execute function)
// sub_140367b40: if sub_140344ca0 succeeds on the forwarded args, return sub_14033c740(a3, v10[0], 0, a7); else 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasFamilyRelationship_Condition(TESObjectREFR* a, long long b, unsigned c, double* d);  // 14033c740

extern "C" char sub_140367b40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsed[3];  // src: GUESS (medium)
    parsed[0] = 0;
    // Parse the script parameters; on success forward the parsed value.
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsed[0]))
        return HasFamilyRelationship_Condition(apRefObject, parsed[0], 0, afReturnValue);
    return 0;
}
