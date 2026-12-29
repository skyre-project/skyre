// name: GetRefTypeAliveCount_Execute  // src: EXE (script command table entry 14208a390 "GetRefTypeAliveCount": its execute function)
// sub_140366d40: if sub_140344ca0 succeeds, forward to sub_14033bae0 with buf[1] and buf[0]; else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BGSLocation;
struct BGSLocationRefType;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetRefTypeAliveCount_Condition(TESObjectREFR* a1, BGSLocation* a2, BGSLocationRefType* key, void* outValue);  // 14033bae0

extern "C" char sub_140366d40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsed[2] = {0, 0};  // src: GUESS (low) (outputs filled by Script::ParseParameters)
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &parsed[1], &parsed[0]))
        return GetRefTypeAliveCount_Condition(apRefObject, (BGSLocation*)parsed[1], (BGSLocationRefType*)parsed[0], afReturnValue);
    return 0;
}
