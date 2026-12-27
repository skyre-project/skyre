// name: GetKeywordDataForCurrentLocation_Execute  // src: EXE (script command table entry 14208b600 "GetKeywordDataForCurrentLocation": its execute function)
// Parses one script parameter into a zeroed slot, then forwards the result to TESObjectREFR::GetKeywordDataForCurrentLocation on success.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params /* src: GUESS (low) */, const char* data /* src: GUESS (low) */, void* off /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, TESObjectREFR* a5 /* src: GUESS (low) */, void* script /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void*);  // 140344ca0

extern "C" char sub_14036b740(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    BGSKeyword* parsedValue = 0;  // src: GUESS (medium) out-slot filled by ParseParameters [retyped parsedValue -> BGSKeyword: GUESS (confidence: low), read off the code]
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    return Script::GetKeywordDataForCurrentLocationConditionFunction(apRefObject, parsedValue, 0, afReturnValue);
}
