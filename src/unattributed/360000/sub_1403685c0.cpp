// name: GetPathingCurrentSpeed_Execute  // src: EXE (script command table entry 14208c000 "GetPathingCurrentSpeed": its execute function)
// sub_1403685c0: if sub_140344ca0(...) is nonzero, tail-call sub_14033d680(a3,0,0,a7); else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
// Opaque_14033d680_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d680_unused3;
// Opaque_14033d680_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d680_unused2;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetPathingCurrentSpeed_Condition(TESObjectREFR* a, Opaque_14033d680_unused2*, Opaque_14033d680_unused3*, double* d);

extern "C" char sub_1403685c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // Parse the script parameters; only on success forward to the handler.
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals))
        return GetPathingCurrentSpeed_Condition(apRefObject, 0, 0, afReturnValue);
    return 0;
}
