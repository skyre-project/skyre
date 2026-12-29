// name: IsCloserToAThanB_Execute  // src: EXE (script command table entry 142089ee0 "IsCloserToAThanB": its execute function)
// Forwards to sub_140344ca0 (varargs out-params v11,v10); on success returns 0, else returns sub_14033f630(a3, v11, v10, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsCloserToAThanB_Condition(TESObjectREFR* a3, float* v11, float* v10, long long* out);  // 14033f630

extern "C" char sub_14036a320(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    float* prefB /* name src: FO4_PDB */;  // name was: outB (GUESS low) second out-param of parse
    TESObjectREFR* /* src: FO4_PDB */ prefA /* name src: FO4_PDB */;  // name was: outA (GUESS low) first out-param of parse
    // Parse succeeded: nothing further to report.
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &prefA, &prefB))
        return IsCloserToAThanB_Condition(apRefObject, (float*)prefA, prefB, (long long*)afReturnValue);
    return 0;
}
