// name: IsLocationLoaded_Execute  // src: EXE (script command table entry 14208ade0 "IsLocationLoaded": its execute function)
// sub_140366e50: call sub_140344ca0 with a stack out-slot; on success forward the slot to sub_14033bc30.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BGSLocation;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsLocationLoaded_Condition(TESObjectREFR* a, BGSLocation* b, void* c, void* d);  // 14033bc30

extern "C" char sub_140366e50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outValue = 0;  // src: GUESS (medium) filled by ParseParameters on success
    // sub_14033bc30 is BGSLocation::IsLoaded per known-name list; forwarded value is the parsed result.
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outValue))
        return IsLocationLoaded_Condition(apRefObject, (BGSLocation*)outValue, 0, afReturnValue);
    return 0;
}
