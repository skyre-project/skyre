// name: SetKeywordDataForLocation_Execute  // src: EXE (script command table entry 14208a840 "SetKeywordDataForLocation": its execute function)
// sub_14036b850: calls sub_140344ca0 with &v9,&v10,&f variadic; on success, if v9 and v10 are set, calls sub_14029a750(v9, v10, 0.0f) and returns 1.
#include "types/BGSLocation.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" char sub_14036b850(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* ctx /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    BGSLocation* /* src: FO4_PDB */ ploc /* name src: FO4_PDB */ = 0;  // name was: parsedRef (GUESS low)
    long long parsedId = 0;  // src: GUESS (low)
    float parsedFloat = 0.0f;  // src: GUESS (low)
    // sub_140344ca0 is Script::ParseParameters. Parse results are only applied when both the ref and id were filled in.
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, argA, (long long)apContainer, apScript, (long long)apScriptLocals, &ploc, &parsedId, &parsedFloat);
    if (result) {
        if (ploc) {
            if (parsedId)
                // sub_14029a750 is BGSLocation::SetKeyedFloatValue.
                ploc->SetKeywordData((BGSKeyword*)parsedId, 0.0f);
        }
        return 1;
    }
    return result;
}
