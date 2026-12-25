// name: GetStolenItemValue_Execute  // src: EXE (script command table entry 142085f20 "GetStolenItemValue": its execute function)
// Calls sub_140344ca0 with a local out-slot; on success returns 0, else returns sub_14033eff0(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_14033eff0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033eff0_unusedArg;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetStolenItemValue_Condition(TESObjectREFR* a, long long b, Opaque_14033eff0_unusedArg* c, double* d);

extern "C" char sub_14036a220(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long results[3];  // src: GUESS (medium) out-slot filled by ParseParameters
    results[0] = 0;
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, results))
        return 0;
    // Parsed value is converted to a double by the crime-value helper (see sub_14033eff0 comment above)
    return GetStolenItemValue_Condition(apRefObject, results[0], 0, afReturnValue);
}
