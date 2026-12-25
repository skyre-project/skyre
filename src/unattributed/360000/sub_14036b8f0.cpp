// name: GetKeywordDataForAlias_Execute  // src: EXE (script command table entry 14208a890 "GetKeywordDataForAlias": its execute function)
// sub_14036b8f0: wrapper that calls sub_140344ca0 with out-slots v10/v11 and forwards to sub_14033aea0 on success
#include "types/BGSKeyword.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetKeywordDataForAlias_Condition(TESObjectREFR* a, unsigned v, long long w, long long* p);  // 14033aea0

extern "C" char sub_14036b8f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0;
    BGSKeyword* /* src: FO4_PDB */ pkeyword /* name src: FO4_PDB */ = 0;
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &pkeyword);
    if (result)
        return GetKeywordDataForAlias_Condition(apRefObject, uialiasID, (long long)pkeyword, (long long*)afReturnValue);
    return result;
}
