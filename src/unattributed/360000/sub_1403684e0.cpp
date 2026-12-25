// name: GetPathingTargetSpeed_Execute  // src: EXE (script command table entry 14208aca0 "GetPathingTargetSpeed": its execute function)
// sub_1403684e0: if sub_140344ca0(a1,a2,a8,a3,a4,a5,a6) succeeds, tail-call sub_14033d360(a3,0,0,a7); else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
// Opaque_14033d360_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d360_arg3;
// Opaque_14033d360_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d360_arg2;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetPathingTargetSpeed_Condition(TESObjectREFR* a, Opaque_14033d360_arg2* b, Opaque_14033d360_arg3* c, double* d);

extern "C" char sub_1403684e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // Parse failure means no result to report; return 0 without the tail call.
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals))
        return GetPathingTargetSpeed_Condition(apRefObject, 0, 0, afReturnValue);
    return 0;
}
