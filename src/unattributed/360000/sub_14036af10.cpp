// name: WornHasKeyword_Execute  // src: EXE (script command table entry 14208bfb0 "WornHasKeyword": its execute function)
// sub_14036af10: zero-init local, call sub_140344ca0 with a8 and &v10; if true tail-call sub_14033a190(a3, v10[0], 0, a7)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char WornHasKeyword_Condition(TESObjectREFR* self, long long keyword, int unusedArg, long long* out);  // 14033a190

extern "C" char sub_14036af10(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsed[1];  // src: GUESS (medium) out-slots filled by ParseParameters
    parsed[0] = 0;
    // Parse first; only a successful parse forwards the first parsed value.
    char parseSucceeded = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);  // src: GUESS (medium)
    if (!parseSucceeded)
        return parseSucceeded;
    return WornHasKeyword_Condition(apRefObject, parsed[0], 0, (long long*)afReturnValue);  // src: GUESS (medium)
}
