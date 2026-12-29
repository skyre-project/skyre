// name: GetStolenItemValueNoCrime_Execute  // src: EXE (script command table entry 142085cf0 "GetStolenItemValueNoCrime": its execute function)
// sub_14036a2a0: if sub_140344ca0 fails, returns sub_14033ef70(a3,0,0,a7); otherwise returns 0.
// Script::ParseParameters is sub_140344ca0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
struct TESObjectREFR;
// Opaque_14033ef70_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ef70_unusedArg;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetStolenItemValueNoCrime_Condition(TESObjectREFR* a1, TESFaction*, Opaque_14033ef70_unusedArg* a3, double* outValue);

extern "C" char sub_14036a2a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned long long scratch[3];  // src: GUESS (low)
    scratch[0] = 0;
    // Parse failed: fall back to the secondary handler with the output slot.
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, scratch))
        return 0;
    return GetStolenItemValueNoCrime_Condition(apRefObject, 0, 0, afReturnValue);
}
