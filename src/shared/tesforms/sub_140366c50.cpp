// name: IsInScene_Execute  // src: EXE (script command table entry 14208a2f0 "IsInScene": its execute function)
// sub_140366c50: if sub_140344ca0(...) succeeds, tail-call sub_14033b980(a3, 0, 0, a7); else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_14033b980_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b980_arg3;
// Opaque_14033b980_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b980_arg2;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsInScene_Condition(TESObjectREFR* a, void* b, void* c, void* d);

extern "C" char sub_140366c50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // Parse first; only dispatch to the handler when parsing succeeds.
    // The dispatch target is Actor_IsInSceneCondition (known-names list, comment only).
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals))
        return IsInScene_Condition(apRefObject, 0, 0, afReturnValue);
    return 0;
}
