// name: GetRefTypeDeadCount_Execute  // src: EXE (script command table entry 14208a340 "GetRefTypeDeadCount": its execute function)
// sub_140366cb0: if sub_140344ca0(...) succeeds, forward v10 (zeroed slot pair) to sub_14033ba40 with a7; else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BGSLocation;
struct BGSLocationRefType;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetRefTypeDeadCount_Condition(TESObjectREFR* a1, BGSLocation* a2, BGSLocationRefType* a3, void* outValue);  // 14033ba40

extern "C" char sub_140366cb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long resolved[2] = {0, 0};  // zeroed out-pair filled by sub_140344ca0
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (char*)&resolved[1], (char*)&resolved[0]))
        return GetRefTypeDeadCount_Condition(apRefObject, (BGSLocation*)resolved[1], (BGSLocationRefType*)resolved[0], afReturnValue);
    return 0;
}
